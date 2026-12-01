#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class BEJDEMIDBHJ_GEODCOPONDO;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System { class String; }

#define BEJDEMIDBHJ_LELFCHPDIPL_EJEMLLEOBMO_OFFSET UNITYSDK_OFFSET(0x18DCD9C0)
#define BEJDEMIDBHJ_LELFCHPDIPL_PBMAAIIIEKJ_OFFSET UNITYSDK_OFFSET(0x18DCD840)
#define BEJDEMIDBHJ_LELFCHPDIPL_PCDBLKADNHG_OFFSET UNITYSDK_OFFSET(0x18DCD900)
#define BEJDEMIDBHJ_LELFCHPDIPL__CTOR_OFFSET UNITYSDK_OFFSET(0x18DCD830)

inline static constexpr unsigned int BEJDEMIDBHJ_LELFCHPDIPL_TypeDefinitionIndex = 82524;

class BEJDEMIDBHJ_LELFCHPDIPL : public ::System::Object
{
public:
	::BEJDEMIDBHJ_GEODCOPONDO* JOKIHLJDNPP; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::ValueTuple_2<::System::Boolean, ::System::String*>>* KECDAHCJIAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJDEMIDBHJ_LELFCHPDIPL__CTOR_OFFSET))(this);
	}

	::System::Void PBMAAIIIEKJ(::System::String* HELNPEIGCPP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BEJDEMIDBHJ_LELFCHPDIPL_PBMAAIIIEKJ_OFFSET))(this, HELNPEIGCPP);
	}

	::System::Void PCDBLKADNHG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJDEMIDBHJ_LELFCHPDIPL_PCDBLKADNHG_OFFSET))(this);
	}

	::System::Void EJEMLLEOBMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJDEMIDBHJ_LELFCHPDIPL_EJEMLLEOBMO_OFFSET))(this);
	}
};
