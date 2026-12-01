#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SQLite/SQLiteOpenFlags.h"
#include "unitysdk/System/Object.h"

namespace SQLite { class SQLiteConnection; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IEKFGBIFIKP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15C46E90)
#define IEKFGBIFIKP_IJBNHGOIIOP_OFFSET UNITYSDK_OFFSET(0x15C46EF0)
#define IEKFGBIFIKP_NIOOCJFJJNG_OFFSET UNITYSDK_OFFSET(0x15C47070)
#define IEKFGBIFIKP__CTOR_OFFSET UNITYSDK_OFFSET(0x15C46CC0)

inline static constexpr unsigned int IEKFGBIFIKP_TypeDefinitionIndex = 92767;

class IEKFGBIFIKP : public ::System::Object
{
public:
	::SQLite::SQLiteConnection* PBAPMNCMFIM; // 0x10

	::System::Void _ctor(::System::String* LBIJOANJNCM, ::SQLite::SQLiteOpenFlags EKLNIMIMLEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::SQLite::SQLiteOpenFlags))((::PBYTE)hIl2Cpp + IEKFGBIFIKP__CTOR_OFFSET))(this, LBIJOANJNCM, EKLNIMIMLEJ);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEKFGBIFIKP_DISPOSE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* IJBNHGOIIOP(::System::UInt64 KKGFMPNCOGE)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + IEKFGBIFIKP_IJBNHGOIIOP_OFFSET))(this, KKGFMPNCOGE);
	}

	::System::Void NIOOCJFJJNG(::System::Collections::Generic::IEnumerable_1<::System::Object*>* GJPODOIACKM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IEKFGBIFIKP_NIOOCJFJJNG_OFFSET))(this, GJPODOIACKM);
	}
};
