#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRRenderModelError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETRENDERMODELORIGINALPATH_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538FC60)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETRENDERMODELORIGINALPATH_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538FD20)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETRENDERMODELORIGINALPATH_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538FC30)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETRENDERMODELORIGINALPATH__CTOR_OFFSET UNITYSDK_OFFSET(0x1538FBB0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRRenderModels__GetRenderModelOriginalPath_TypeDefinitionIndex = 56539;

	class IVRRenderModels__GetRenderModelOriginalPath : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETRENDERMODELORIGINALPATH__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::UInt32 Invoke(::System::String* E2ACAF96169F75AF, ::System::Text::StringBuilder* BF7BFEB8D92CC130, ::System::UInt32 F94D0C321C71ABDE, ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError& E0BCC9D765C4115A)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::String*, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETRENDERMODELORIGINALPATH_INVOKE_OFFSET))(this, E2ACAF96169F75AF, BF7BFEB8D92CC130, F94D0C321C71ABDE, E0BCC9D765C4115A);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* E2ACAF96169F75AF, ::System::Text::StringBuilder* BF7BFEB8D92CC130, ::System::UInt32 F94D0C321C71ABDE, ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError& E0BCC9D765C4115A, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETRENDERMODELORIGINALPATH_BEGININVOKE_OFFSET))(this, E2ACAF96169F75AF, BF7BFEB8D92CC130, F94D0C321C71ABDE, E0BCC9D765C4115A, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::UInt32 EndInvoke(::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError& E0BCC9D765C4115A, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::UInt32(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__GETRENDERMODELORIGINALPATH_ENDINVOKE_OFFSET))(this, E0BCC9D765C4115A, EA4F97DD668BF1E6);
		}
	};
}
