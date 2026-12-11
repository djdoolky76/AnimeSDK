#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class B9468E51933F864A;
class E0D8BFF166C105C7;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Diagnostics { class Stopwatch; }

#define MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_CHECKSTOPWATCH_OFFSET UNITYSDK_OFFSET(0xCEBDFB0)
#define MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_CREATE_OFFSET UNITYSDK_OFFSET(0xCEBF2D0)
#define MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_FINISHLOADASSET_OFFSET UNITYSDK_OFFSET(0xCEBF400)
#define MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_FINISHLOADBUNDLE_OFFSET UNITYSDK_OFFSET(0xCEBC5D0)
#define MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_OUTPUTASSETINFO_OFFSET UNITYSDK_OFFSET(0xCEBE3D0)
#define MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_OUTPUTBUNDLEINFO_OFFSET UNITYSDK_OFFSET(0xCEBCDD0)
#define MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_REQUESTLOADASSET_OFFSET UNITYSDK_OFFSET(0xCEBE0F0)
#define MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_REQUESTLOADBUNDLE_OFFSET UNITYSDK_OFFSET(0xCEBDCD0)
#define MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_STARTLOADASSET_OFFSET UNITYSDK_OFFSET(0xCEBF850)
#define MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_STARTLOADBUNDLE_OFFSET UNITYSDK_OFFSET(0xCEBCB00)
#define MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0xCEBCA20)
#define MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xCEBCDB0)

namespace miHoYo::HYG::Load
{
	inline static constexpr unsigned int ABLoadDebugTool_TypeDefinitionIndex = 16644;

	class ABLoadDebugTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::E0D8BFF166C105C7*>** StaticGet_bundles()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::E0D8BFF166C105C7*>**)Il2CppClass::FromTypeDefinitionIndex(ABLoadDebugTool_TypeDefinitionIndex)->GetStaticField(0x103C0, 2);
		}
		static ::System::Diagnostics::Stopwatch** StaticGet__stopwatch()
		{
			return (::System::Diagnostics::Stopwatch**)Il2CppClass::FromTypeDefinitionIndex(ABLoadDebugTool_TypeDefinitionIndex)->GetStaticField(0x103C8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::B9468E51933F864A*>** StaticGet_assets()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::B9468E51933F864A*>**)Il2CppClass::FromTypeDefinitionIndex(ABLoadDebugTool_TypeDefinitionIndex)->GetStaticField(0x103D0, 2);
		}
		static ::System::UInt64* StaticGet__requestIndex()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(ABLoadDebugTool_TypeDefinitionIndex)->GetStaticField(0x8FA8, 1);
		}
		static ::System::Boolean* StaticGet__debugSwitch()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ABLoadDebugTool_TypeDefinitionIndex)->GetStaticField(0x8FB0, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL__CTOR_OFFSET))(this);
		}

		static ::System::Void FinishLoadBundle(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_FINISHLOADBUNDLE_OFFSET))(A4976DFCF4542F84);
		}

		static ::System::Void StartLoadBundle(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_STARTLOADBUNDLE_OFFSET))(A4976DFCF4542F84);
		}

		static ::System::Void OutPutBundleInfo()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_OUTPUTBUNDLEINFO_OFFSET))();
		}

		static ::System::String* RequestLoadBundle(::System::UInt64 A2A36BEEAAA2EB2F, ::System::String* E46B46B60D3C2068, ::System::Boolean F6D653C012CD4418)
		{
			return ((::System::String*(*)(::System::UInt64, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_REQUESTLOADBUNDLE_OFFSET))(A2A36BEEAAA2EB2F, E46B46B60D3C2068, F6D653C012CD4418);
		}

		static ::System::String* RequestLoadAsset(::System::UInt64 F3E12B45CF932216, ::System::String* F0AEDE923F33A101, ::System::Boolean F6D653C012CD4418)
		{
			return ((::System::String*(*)(::System::UInt64, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_REQUESTLOADASSET_OFFSET))(F3E12B45CF932216, F0AEDE923F33A101, F6D653C012CD4418);
		}

		static ::System::Void OutPutAssetInfo()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_OUTPUTASSETINFO_OFFSET))();
		}

		static ::System::Void Create()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_CREATE_OFFSET))();
		}

		static ::System::Void FinishLoadAsset(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_FINISHLOADASSET_OFFSET))(A4976DFCF4542F84);
		}

		static ::System::Void CheckStopWatch()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_CHECKSTOPWATCH_OFFSET))();
		}

		static ::System::Void StartLoadAsset(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_STARTLOADASSET_OFFSET))(A4976DFCF4542F84);
		}
	};
}
