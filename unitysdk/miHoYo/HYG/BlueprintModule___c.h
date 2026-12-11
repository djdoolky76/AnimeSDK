#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class AdjustBlueprintRsp; }
namespace Proto { class PlaceBlueprintRsp; }
namespace Proto { class RetrieveBlueprintRsp; }
namespace Proto { class SetBlueprintShowRangeLineRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_BLUEPRINTMODULE___C__ADJUSTBLUEPRINT_B__87_0_OFFSET UNITYSDK_OFFSET(0xC561960)
#define MIHOYO_HYG_BLUEPRINTMODULE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC5618F0)
#define MIHOYO_HYG_BLUEPRINTMODULE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC561930)
#define MIHOYO_HYG_BLUEPRINTMODULE___C__PLACEBLUEPRINT_B__86_0_OFFSET UNITYSDK_OFFSET(0xC561940)
#define MIHOYO_HYG_BLUEPRINTMODULE___C__RETRIEVEBLUEPRINT_B__88_0_OFFSET UNITYSDK_OFFSET(0xC561980)
#define MIHOYO_HYG_BLUEPRINTMODULE___C__SHOWHIDEBLUEPRINTRANGELINE_B__101_0_OFFSET UNITYSDK_OFFSET(0xC5619A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule___c_TypeDefinitionIndex = 13169;

	class BlueprintModule___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::AdjustBlueprintRsp*>** StaticGet___9__87_0()
		{
			return (::System::Action_1<::Proto::AdjustBlueprintRsp*>**)Il2CppClass::FromTypeDefinitionIndex(BlueprintModule___c_TypeDefinitionIndex)->GetStaticField(0xF218, 2);
		}
		static ::System::Action_1<::Proto::RetrieveBlueprintRsp*>** StaticGet___9__88_0()
		{
			return (::System::Action_1<::Proto::RetrieveBlueprintRsp*>**)Il2CppClass::FromTypeDefinitionIndex(BlueprintModule___c_TypeDefinitionIndex)->GetStaticField(0xF220, 2);
		}
		static ::System::Action_1<::Proto::PlaceBlueprintRsp*>** StaticGet___9__86_0()
		{
			return (::System::Action_1<::Proto::PlaceBlueprintRsp*>**)Il2CppClass::FromTypeDefinitionIndex(BlueprintModule___c_TypeDefinitionIndex)->GetStaticField(0xF228, 2);
		}
		static ::System::Action_1<::Proto::SetBlueprintShowRangeLineRsp*>** StaticGet___9__101_0()
		{
			return (::System::Action_1<::Proto::SetBlueprintShowRangeLineRsp*>**)Il2CppClass::FromTypeDefinitionIndex(BlueprintModule___c_TypeDefinitionIndex)->GetStaticField(0xF230, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BlueprintModule___c_TypeDefinitionIndex)->GetStaticField(0xF238, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__CTOR_OFFSET))(this);
		}

		::System::Void _PlaceBlueprint_b__86_0(::Proto::PlaceBlueprintRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceBlueprintRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__PLACEBLUEPRINT_B__86_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _AdjustBlueprint_b__87_0(::Proto::AdjustBlueprintRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AdjustBlueprintRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__ADJUSTBLUEPRINT_B__87_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _RetrieveBlueprint_b__88_0(::Proto::RetrieveBlueprintRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RetrieveBlueprintRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__RETRIEVEBLUEPRINT_B__88_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _ShowHideBlueprintRangeLine_b__101_0(::Proto::SetBlueprintShowRangeLineRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetBlueprintShowRangeLineRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__SHOWHIDEBLUEPRINTRANGELINE_B__101_0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
