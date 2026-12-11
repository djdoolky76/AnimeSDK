#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_MDBFILEUTIL___C__DISPLAYCLASS56_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8453A90)
#define MDB_MDBFILEUTIL___C__DISPLAYCLASS56_0__FINDFOLDERFILESBYNAME_B__1_OFFSET UNITYSDK_OFFSET(0x84559C0)

namespace Mdb
{
	inline static constexpr unsigned int MdbFileUtil___c__DisplayClass56_0_TypeDefinitionIndex = 46434;

	class MdbFileUtil___c__DisplayClass56_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* FileList; // 0x10
		::System::String* lowName; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL___C__DISPLAYCLASS56_0__CTOR_OFFSET))(this);
		}

		::System::Void _FindFolderFilesByName_b__1(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL___C__DISPLAYCLASS56_0__FINDFOLDERFILESBYNAME_B__1_OFFSET))(this, F31FA89DDDC609F1);
		}
	};
}
