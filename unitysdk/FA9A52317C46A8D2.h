#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/PhotoEntityConditionEntityKind.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class A6538979C47CE180;
class BC59913772EA3E36;
class F1A79F98F115927C;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FA9A52317C46A8D2_BF84F1B0B37196DB_OFFSET UNITYSDK_OFFSET(0xC38EBF0)
#define FA9A52317C46A8D2_F4151546E71CE08E_1_OFFSET UNITYSDK_OFFSET(0xC38EF70)
#define FA9A52317C46A8D2_F4151546E71CE08E_OFFSET UNITYSDK_OFFSET(0xC38ECF0)
#define FA9A52317C46A8D2__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC38EB00)
#define FA9A52317C46A8D2__CTOR_OFFSET UNITYSDK_OFFSET(0xC38EA80)

inline static constexpr unsigned int FA9A52317C46A8D2_TypeDefinitionIndex = 12563;

class FA9A52317C46A8D2 : public ::System::Object
{
public:
	::System::Func_2<::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag>* F6DA7C2E18A08C15; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::A6538979C47CE180*>* F336FB637EB8D1C6; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA9A52317C46A8D2__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Func_2<::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag>* A2FE13B9FF043760)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + FA9A52317C46A8D2__CTOR_1_OFFSET))(this, A2FE13B9FF043760);
	}

	static ::miHoYo::HYG::PhotoEntityConditionEntityKind BF84F1B0B37196DB(::System::Boolean B6958CDAF806BD87, ::System::UInt64 FACD45542242DFC4, ::System::UInt64 A36E9BCCCAAD7B79, ::System::Boolean A3B295F84D49AC5D, ::System::Boolean E2B5B9E2D04870A6)
	{
		return ((::miHoYo::HYG::PhotoEntityConditionEntityKind(*)(::System::Boolean, ::System::UInt64, ::System::UInt64, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FA9A52317C46A8D2_BF84F1B0B37196DB_OFFSET))(B6958CDAF806BD87, FACD45542242DFC4, A36E9BCCCAAD7B79, A3B295F84D49AC5D, E2B5B9E2D04870A6);
	}

	::BC59913772EA3E36* F4151546E71CE08E(::System::String* ACC30D01C2E65AB4, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F)
	{
		return ((::BC59913772EA3E36*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + FA9A52317C46A8D2_F4151546E71CE08E_OFFSET))(this, ACC30D01C2E65AB4, E0243EE8D003509F);
	}

	::BC59913772EA3E36* F4151546E71CE08E_1(::System::String* ACC30D01C2E65AB4, ::F1A79F98F115927C* FF234AD3F764F6AB)
	{
		return ((::BC59913772EA3E36*(*)(::PVOID, ::System::String*, ::F1A79F98F115927C*))((::PBYTE)hIl2Cpp + FA9A52317C46A8D2_F4151546E71CE08E_1_OFFSET))(this, ACC30D01C2E65AB4, FF234AD3F764F6AB);
	}
};
