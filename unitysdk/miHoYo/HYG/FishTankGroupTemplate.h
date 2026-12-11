#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FishTankTemplateCertificationState.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }
namespace miHoYo::HYG { class FishTankComposition; }
namespace miHoYo::HYG { class FishTankCoverageRule; }
namespace miHoYo::HYG { class FishTankTemplateAudit; }
namespace miHoYo::HYG { class FishTankTemplateSlot; }

#define MIHOYO_HYG_FISHTANKGROUPTEMPLATE__CTOR_OFFSET UNITYSDK_OFFSET(0x983D690)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankGroupTemplate_TypeDefinitionIndex = 21785;

	class FishTankGroupTemplate : public ::System::Object
	{
	public:
		::System::String* groupTemplateId; // 0x10
		::System::String* layoutFamilyId; // 0x18
		::System::String* resourceKey; // 0x20
		::UnityEngine::TextAsset* bakedJsonAsset; // 0x28
		::miHoYo::HYG::FishTankComposition* bakedComposition; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankTemplateSlot*>* slots; // 0x38
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankCoverageRule*>* coverageRules; // 0x40
		::System::Int32 bakeSeed; // 0x48
		::System::Int32 samplerVersion; // 0x4C
		::System::String* staticContextHash; // 0x50
		::System::String* collisionContractHash; // 0x58
		::System::String* sourceContextAssetGuid; // 0x60
		::System::String* sourceContextDependencyHash; // 0x68
		::System::String* jsonContentHash; // 0x70
		::System::Single minimumPairGap; // 0x78
		::System::Single minimumStaticClearance; // 0x7C
		::System::Single qualityScore; // 0x80
		::System::Single runtimeCost; // 0x84
		::System::String* certificationHash; // 0x88
		::miHoYo::HYG::FishTankTemplateCertificationState certificationState; // 0x90
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::FishTankTemplateAudit* audit; // 0x98
		::System::Boolean certified; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKGROUPTEMPLATE__CTOR_OFFSET))(this);
		}
	};
}
