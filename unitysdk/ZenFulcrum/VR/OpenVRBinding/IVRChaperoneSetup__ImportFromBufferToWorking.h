#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONESETUP__IMPORTFROMBUFFERTOWORKING_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538A930)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONESETUP__IMPORTFROMBUFFERTOWORKING_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538A990)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONESETUP__IMPORTFROMBUFFERTOWORKING_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538A920)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONESETUP__IMPORTFROMBUFFERTOWORKING__CTOR_OFFSET UNITYSDK_OFFSET(0x1538A8A0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRChaperoneSetup__ImportFromBufferToWorking_TypeDefinitionIndex = 56449;

	class IVRChaperoneSetup__ImportFromBufferToWorking : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONESETUP__IMPORTFROMBUFFERTOWORKING__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::String* BF0E553762470CA6, ::System::UInt32 BB9DFB594DEE75C8)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONESETUP__IMPORTFROMBUFFERTOWORKING_INVOKE_OFFSET))(this, BF0E553762470CA6, BB9DFB594DEE75C8);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* BF0E553762470CA6, ::System::UInt32 BB9DFB594DEE75C8, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONESETUP__IMPORTFROMBUFFERTOWORKING_BEGININVOKE_OFFSET))(this, BF0E553762470CA6, BB9DFB594DEE75C8, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONESETUP__IMPORTFROMBUFFERTOWORKING_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
