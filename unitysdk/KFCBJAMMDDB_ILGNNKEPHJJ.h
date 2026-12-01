#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define KFCBJAMMDDB_ILGNNKEPHJJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0x604550)

inline static constexpr unsigned int KFCBJAMMDDB_ILGNNKEPHJJ_TypeDefinitionIndex = 80263;

struct alignas(8) KFCBJAMMDDB_ILGNNKEPHJJ
{
	::System::Object* HCNGMFCIBHJ; // 0x10

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFCBJAMMDDB_ILGNNKEPHJJ_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
