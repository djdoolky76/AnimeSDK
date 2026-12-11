#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HabitatTargetOperator.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class HabitatTargetTerm; }

#define MIHOYO_HYG_HABITATTARGETEXPRESSION_GET_OPERATOR_OFFSET UNITYSDK_OFFSET(0xA8299F0)
#define MIHOYO_HYG_HABITATTARGETEXPRESSION_GET_RAW_OFFSET UNITYSDK_OFFSET(0xA8299B0)
#define MIHOYO_HYG_HABITATTARGETEXPRESSION_GET_TERMS_OFFSET UNITYSDK_OFFSET(0xA8299C0)
#define MIHOYO_HYG_HABITATTARGETEXPRESSION_SET_OPERATOR_OFFSET UNITYSDK_OFFSET(0xA8299E0)
#define MIHOYO_HYG_HABITATTARGETEXPRESSION_SET_RAW_OFFSET UNITYSDK_OFFSET(0xA8299D0)
#define MIHOYO_HYG_HABITATTARGETEXPRESSION__CTOR_OFFSET UNITYSDK_OFFSET(0xA8298E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HabitatTargetExpression_TypeDefinitionIndex = 3164;

	class HabitatTargetExpression : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatTargetTerm*>* _terms; // 0x10
		::System::String* _Raw_k__BackingField; // 0x18
		::miHoYo::HYG::HabitatTargetOperator _Operator_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* E65F6A9A75329EE3, ::miHoYo::HYG::HabitatTargetOperator E6B49DF44A8CE329, ::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatTargetTerm*>* B30FBBF9EF94CF36)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::HabitatTargetOperator, ::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatTargetTerm*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTARGETEXPRESSION__CTOR_OFFSET))(this, E65F6A9A75329EE3, E6B49DF44A8CE329, B30FBBF9EF94CF36);
		}

		::System::String* get_Raw()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTARGETEXPRESSION_GET_RAW_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::HabitatTargetTerm*>* get_Terms()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::HabitatTargetTerm*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTARGETEXPRESSION_GET_TERMS_OFFSET))(this);
		}

		::System::Void set_Raw(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTARGETEXPRESSION_SET_RAW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Operator(::miHoYo::HYG::HabitatTargetOperator E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HabitatTargetOperator))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTARGETEXPRESSION_SET_OPERATOR_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::HabitatTargetOperator get_Operator()
		{
			return ((::miHoYo::HYG::HabitatTargetOperator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTARGETEXPRESSION_GET_OPERATOR_OFFSET))(this);
		}
	};
}
