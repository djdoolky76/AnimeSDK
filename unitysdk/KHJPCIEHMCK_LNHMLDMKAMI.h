#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHJPCIEHMCK_LNHMLDMKAMI_HNMFKPHPDJF.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KHJPCIEHMCK_LNHMLDMKAMI_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7E1F80)

inline static constexpr unsigned int KHJPCIEHMCK_LNHMLDMKAMI_TypeDefinitionIndex = 75251;

struct alignas(8) KHJPCIEHMCK_LNHMLDMKAMI
{
	::KHJPCIEHMCK_LNHMLDMKAMI_HNMFKPHPDJF LGJNNHNCPFK; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::Object*>* PPEKHCANKPL; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* HJILOEHADIJ; // 0x20
	::System::Nullable_1<::System::Object*> DFDDPGJGCFF; // 0x28

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJPCIEHMCK_LNHMLDMKAMI_OCBKAGJIFII_OFFSET))(this);
	}
};
