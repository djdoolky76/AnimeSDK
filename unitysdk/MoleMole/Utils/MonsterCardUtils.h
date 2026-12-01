#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JKEANEHKPPF;
class PACEBPFEDGI;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UTILS_MONSTERCARDUTILS_GETCARDCOST_OFFSET UNITYSDK_OFFSET(0x14E6F430)
#define MOLEMOLE_UTILS_MONSTERCARDUTILS_GETMONSTERGROUPBYCARD_OFFSET UNITYSDK_OFFSET(0x14E6E820)
#define MOLEMOLE_UTILS_MONSTERCARDUTILS_ISVALIDCARD_OFFSET UNITYSDK_OFFSET(0x14E6F2A0)
#define MOLEMOLE_UTILS_MONSTERCARDUTILS_SORTMONSTERCARD_OFFSET UNITYSDK_OFFSET(0x14E6E8D0)

namespace MoleMole::Utils
{
	inline static constexpr unsigned int MonsterCardUtils_TypeDefinitionIndex = 70466;

	class MonsterCardUtils : public ::System::Object
	{
	public:
		// static const ::System::String* DefaultMonsterCardGroupName; // 0x0

		static ::JKEANEHKPPF* GetMonsterGroupByCard(::System::Int32 cardId)
		{
			return ((::JKEANEHKPPF*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UTILS_MONSTERCARDUTILS_GETMONSTERGROUPBYCARD_OFFSET))(cardId);
		}

		static ::System::Collections::Generic::List_1<::System::Int32>* SortMonsterCard(::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* cardList, ::System::Func_2<::System::Int32, ::JKEANEHKPPF*>* getMonsterGroupByCardFunc)
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*, ::System::Func_2<::System::Int32, ::JKEANEHKPPF*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UTILS_MONSTERCARDUTILS_SORTMONSTERCARD_OFFSET))(cardList, getMonsterGroupByCardFunc);
		}

		static ::System::Boolean IsValidCard(::System::Int32 cardId)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UTILS_MONSTERCARDUTILS_ISVALIDCARD_OFFSET))(cardId);
		}

		static ::System::Int32 GetCardCost(::PACEBPFEDGI* template_)
		{
			return ((::System::Int32(*)(::PACEBPFEDGI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UTILS_MONSTERCARDUTILS_GETCARDCOST_OFFSET))(template_);
		}
	};
}
