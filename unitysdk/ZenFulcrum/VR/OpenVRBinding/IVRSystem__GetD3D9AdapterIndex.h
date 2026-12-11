#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETD3D9ADAPTERINDEX_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15383DF0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETD3D9ADAPTERINDEX_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15383E20)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETD3D9ADAPTERINDEX_INVOKE_OFFSET UNITYSDK_OFFSET(0x15383DE0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETD3D9ADAPTERINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0x15383D80)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRSystem__GetD3D9AdapterIndex_TypeDefinitionIndex = 56359;

	class IVRSystem__GetD3D9AdapterIndex : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETD3D9ADAPTERINDEX__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int32 Invoke()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETD3D9ADAPTERINDEX_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETD3D9ADAPTERINDEX_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Int32 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETD3D9ADAPTERINDEX_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
