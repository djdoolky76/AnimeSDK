#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class LLCDNGJDBDO;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_ZENKOVQUESTREWARDPOPSHOW___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13E59610)
#define MOLEMOLE_ZENKOVQUESTREWARDPOPSHOW___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13E59650)
#define MOLEMOLE_ZENKOVQUESTREWARDPOPSHOW___C__ONPROCESS_B__4_0_OFFSET UNITYSDK_OFFSET(0x13E59660)

namespace MoleMole
{
	inline static constexpr unsigned int ZenKovQuestRewardPopShow___c_TypeDefinitionIndex = 60128;

	class ZenKovQuestRewardPopShow___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ZenKovQuestRewardPopShow___c_TypeDefinitionIndex)->GetStaticField(0x47780);
		}
		static ::System::Func_2<::LLCDNGJDBDO*, ::System::ValueTuple_2<::System::Int32, ::System::Int32>>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::LLCDNGJDBDO*, ::System::ValueTuple_2<::System::Int32, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(ZenKovQuestRewardPopShow___c_TypeDefinitionIndex)->GetStaticField(0x47788);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTREWARDPOPSHOW___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTREWARDPOPSHOW___C__CTOR_OFFSET))(this);
		}

		::System::ValueTuple_2<::System::Int32, ::System::Int32> _OnProcess_b__4_0(::LLCDNGJDBDO* item)
		{
			return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTREWARDPOPSHOW___C__ONPROCESS_B__4_0_OFFSET))(this, item);
		}
	};
}
