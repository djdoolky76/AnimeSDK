#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETDXGIOUTPUTINFO_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15383ED0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETDXGIOUTPUTINFO_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15383F20)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETDXGIOUTPUTINFO_INVOKE_OFFSET UNITYSDK_OFFSET(0x15383EC0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETDXGIOUTPUTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x15383E50)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRSystem__GetDXGIOutputInfo_TypeDefinitionIndex = 56360;

	class IVRSystem__GetDXGIOutputInfo : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETDXGIOUTPUTINFO__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Int32& AFCC22EC7CBEB5A6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETDXGIOUTPUTINFO_INVOKE_OFFSET))(this, AFCC22EC7CBEB5A6);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32& AFCC22EC7CBEB5A6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETDXGIOUTPUTINFO_BEGININVOKE_OFFSET))(this, AFCC22EC7CBEB5A6, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::Int32& AFCC22EC7CBEB5A6, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETDXGIOUTPUTINFO_ENDINVOKE_OFFSET))(this, AFCC22EC7CBEB5A6, EA4F97DD668BF1E6);
		}
	};
}
