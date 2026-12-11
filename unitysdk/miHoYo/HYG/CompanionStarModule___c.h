#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLogSetCfg.h"

namespace GameModules::CompanionStar { class StarMapGraph; }
namespace GameModules::CompanionStar::Data { class NpcStarWishClientData; }
namespace GameModules::CompanionStar::Data { class NpcStarWishExtendedData; }
namespace Proto { class NpcDiaryRecordMemoryRsp; }
namespace Proto { class NpcDiarySetPhotoRsp; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class CompanionStarModule_StarBayDiaryEntryRuntimeData; }
namespace miHoYo::HYG { class NpcDiaryContentSegment; }

#define MIHOYO_HYG_COMPANIONSTARMODULE___C__BUILDDIARYNPCRUNTIMECACHE_B__152_0_OFFSET UNITYSDK_OFFSET(0xA0D2110)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA0D1EC0)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D1F00)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DONPCDIARYRECORDMEMORYREQ_B__174_0_OFFSET UNITYSDK_OFFSET(0xA0D21A0)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__GETSATISFIEDCFGS_B__239_0_OFFSET UNITYSDK_OFFSET(0xA0D21C0)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__INITSTARMAPCLIENTDATA_B__50_0_OFFSET UNITYSDK_OFFSET(0xA0D1F10)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__INITSTARMAPCLIENTDATA_B__50_1_OFFSET UNITYSDK_OFFSET(0xA0D1F40)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__INITSTARWISHCLIENTDATA_B__52_0_OFFSET UNITYSDK_OFFSET(0xA0D1FA0)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__INITSTARWISHCLIENTDATA_B__52_1_OFFSET UNITYSDK_OFFSET(0xA0D1FD0)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__INITSTARWISHCLIENTDATA_B__52_2_OFFSET UNITYSDK_OFFSET(0xA0D2030)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__INITSTARWISHCLIENTDATA_B__52_3_OFFSET UNITYSDK_OFFSET(0xA0D2060)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__SELECTDIARYSEGMENTS_B__145_0_OFFSET UNITYSDK_OFFSET(0xA0D20D0)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__SENDDIARYSETPHOTOREQUEST_B__201_0_OFFSET UNITYSDK_OFFSET(0xA0D21B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule___c_TypeDefinitionIndex = 23776;

	class CompanionStarModule___c : public ::System::Object
	{
	public:
		static ::System::Func_1<::System::String*>** StaticGet___9__52_2()
		{
			return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CompanionStarModule___c_TypeDefinitionIndex)->GetStaticField(0x9710, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::NpcDiaryContentSegment*>** StaticGet___9__145_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::NpcDiaryContentSegment*>**)Il2CppClass::FromTypeDefinitionIndex(CompanionStarModule___c_TypeDefinitionIndex)->GetStaticField(0x9718, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__152_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CompanionStarModule___c_TypeDefinitionIndex)->GetStaticField(0x9720, 2);
		}
		static ::System::Func_1<::System::String*>** StaticGet___9__50_0()
		{
			return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CompanionStarModule___c_TypeDefinitionIndex)->GetStaticField(0x9728, 2);
		}
		static ::System::Func_2<::System::String*, ::System::Collections::Generic::List_1<::GameModules::CompanionStar::Data::NpcStarWishClientData*>*>** StaticGet___9__52_1()
		{
			return (::System::Func_2<::System::String*, ::System::Collections::Generic::List_1<::GameModules::CompanionStar::Data::NpcStarWishClientData*>*>**)Il2CppClass::FromTypeDefinitionIndex(CompanionStarModule___c_TypeDefinitionIndex)->GetStaticField(0x9730, 2);
		}
		static ::System::Func_1<::System::String*>** StaticGet___9__52_0()
		{
			return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CompanionStarModule___c_TypeDefinitionIndex)->GetStaticField(0x9738, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::ExcelData::BLogSetCfg>** StaticGet___9__239_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::ExcelData::BLogSetCfg>**)Il2CppClass::FromTypeDefinitionIndex(CompanionStarModule___c_TypeDefinitionIndex)->GetStaticField(0x9740, 2);
		}
		static ::System::Func_2<::System::String*, ::System::Collections::Generic::List_1<::GameModules::CompanionStar::StarMapGraph*>*>** StaticGet___9__50_1()
		{
			return (::System::Func_2<::System::String*, ::System::Collections::Generic::List_1<::GameModules::CompanionStar::StarMapGraph*>*>**)Il2CppClass::FromTypeDefinitionIndex(CompanionStarModule___c_TypeDefinitionIndex)->GetStaticField(0x9748, 2);
		}
		static ::System::Action_1<::Proto::NpcDiaryRecordMemoryRsp*>** StaticGet___9__174_0()
		{
			return (::System::Action_1<::Proto::NpcDiaryRecordMemoryRsp*>**)Il2CppClass::FromTypeDefinitionIndex(CompanionStarModule___c_TypeDefinitionIndex)->GetStaticField(0x9750, 2);
		}
		static ::System::Action_1<::Proto::NpcDiarySetPhotoRsp*>** StaticGet___9__201_0()
		{
			return (::System::Action_1<::Proto::NpcDiarySetPhotoRsp*>**)Il2CppClass::FromTypeDefinitionIndex(CompanionStarModule___c_TypeDefinitionIndex)->GetStaticField(0x9758, 2);
		}
		static ::System::Func_2<::System::String*, ::GameModules::CompanionStar::Data::NpcStarWishExtendedData*>** StaticGet___9__52_3()
		{
			return (::System::Func_2<::System::String*, ::GameModules::CompanionStar::Data::NpcStarWishExtendedData*>**)Il2CppClass::FromTypeDefinitionIndex(CompanionStarModule___c_TypeDefinitionIndex)->GetStaticField(0x9760, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CompanionStarModule___c_TypeDefinitionIndex)->GetStaticField(0x9768, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__CTOR_OFFSET))(this);
		}

		::System::String* _InitStarMapClientData_b__50_0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__INITSTARMAPCLIENTDATA_B__50_0_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::GameModules::CompanionStar::StarMapGraph*>* _InitStarMapClientData_b__50_1(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Collections::Generic::List_1<::GameModules::CompanionStar::StarMapGraph*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__INITSTARMAPCLIENTDATA_B__50_1_OFFSET))(this, A2844BA7B3ADC246);
		}

		::System::String* _InitStarWishClientData_b__52_0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__INITSTARWISHCLIENTDATA_B__52_0_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::GameModules::CompanionStar::Data::NpcStarWishClientData*>* _InitStarWishClientData_b__52_1(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Collections::Generic::List_1<::GameModules::CompanionStar::Data::NpcStarWishClientData*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__INITSTARWISHCLIENTDATA_B__52_1_OFFSET))(this, A2844BA7B3ADC246);
		}

		::System::String* _InitStarWishClientData_b__52_2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__INITSTARWISHCLIENTDATA_B__52_2_OFFSET))(this);
		}

		::GameModules::CompanionStar::Data::NpcStarWishExtendedData* _InitStarWishClientData_b__52_3(::System::String* A2844BA7B3ADC246)
		{
			return ((::GameModules::CompanionStar::Data::NpcStarWishExtendedData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__INITSTARWISHCLIENTDATA_B__52_3_OFFSET))(this, A2844BA7B3ADC246);
		}

		::System::Int32 _SelectDiarySegments_b__145_0(::miHoYo::HYG::NpcDiaryContentSegment* FCE701EDA934F910, ::miHoYo::HYG::NpcDiaryContentSegment* EE5C8537E55DE083)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::NpcDiaryContentSegment*, ::miHoYo::HYG::NpcDiaryContentSegment*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__SELECTDIARYSEGMENTS_B__145_0_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Int32 _BuildDiaryNpcRuntimeCache_b__152_0(::miHoYo::HYG::CompanionStarModule_StarBayDiaryEntryRuntimeData* FCE701EDA934F910, ::miHoYo::HYG::CompanionStarModule_StarBayDiaryEntryRuntimeData* EE5C8537E55DE083)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::CompanionStarModule_StarBayDiaryEntryRuntimeData*, ::miHoYo::HYG::CompanionStarModule_StarBayDiaryEntryRuntimeData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__BUILDDIARYNPCRUNTIMECACHE_B__152_0_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Void _DoNpcDiaryRecordMemoryReq_b__174_0(::Proto::NpcDiaryRecordMemoryRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryRecordMemoryRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DONPCDIARYRECORDMEMORYREQ_B__174_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _SendDiarySetPhotoRequest_b__201_0(::Proto::NpcDiarySetPhotoRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiarySetPhotoRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__SENDDIARYSETPHOTOREQUEST_B__201_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Int32 _GetSatisfiedCfgs_b__239_0(::miHoYo::HYG::ExcelData::BLogSetCfg BF834F5665C88EA2, ::miHoYo::HYG::ExcelData::BLogSetCfg E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::ExcelData::BLogSetCfg, ::miHoYo::HYG::ExcelData::BLogSetCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__GETSATISFIEDCFGS_B__239_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
