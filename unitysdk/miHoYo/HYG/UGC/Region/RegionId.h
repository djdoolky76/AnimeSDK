#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_UGC_REGION_REGIONID_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x8CA7730)
#define MIHOYO_HYG_UGC_REGION_REGIONID_EQUALS_OFFSET UNITYSDK_OFFSET(0x8CA76E0)
#define MIHOYO_HYG_UGC_REGION_REGIONID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8CA79E0)
#define MIHOYO_HYG_UGC_REGION_REGIONID_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8CA7920)
#define MIHOYO_HYG_UGC_REGION_REGIONID_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8CA7740)
#define MIHOYO_HYG_UGC_REGION_REGIONID_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8CA7870)
#define MIHOYO_HYG_UGC_REGION_REGIONID__CCTOR_OFFSET UNITYSDK_OFFSET(0x8CA7800)
#define MIHOYO_HYG_UGC_REGION_REGIONID__CTOR_OFFSET UNITYSDK_OFFSET(0x8CA7810)
#define MIHOYO_HYG_UGC_REGION_REGIONID___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8CA7820)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionId_TypeDefinitionIndex = 20893;

	struct alignas(4) RegionId
	{
		static ::miHoYo::HYG::UGC::Region::RegionId* StaticGet_Invalid()
		{
			return (::miHoYo::HYG::UGC::Region::RegionId*)Il2CppClass::FromTypeDefinitionIndex(RegionId_TypeDefinitionIndex)->GetStaticField(0x2E00, 1);
		}
		::System::UInt64 Value; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONID__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONID__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONID_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::UGC::Region::RegionId FCE701EDA934F910, ::miHoYo::HYG::UGC::Region::RegionId EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::UGC::Region::RegionId, ::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONID_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONID___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONID_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::UGC::Region::RegionId EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONID_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::UGC::Region::RegionId FCE701EDA934F910, ::miHoYo::HYG::UGC::Region::RegionId EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::UGC::Region::RegionId, ::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONID_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONID_GETHASHCODE_OFFSET))(this);
		}
	};
}
