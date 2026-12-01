#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BAAIFOCOGDJ;

#define OHCJAJBJFBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B8820)

inline static constexpr unsigned int OHCJAJBJFBO_TypeDefinitionIndex = 29665;

class OHCJAJBJFBO : public ::System::Object
{
public:
	::Il2CppArray<::BAAIFOCOGDJ*>* CINJEHIBDGB; // 0x10
	::System::Int32 GDNLNMHIPEA; // 0x18
	::System::Boolean IOBHGMHNEHI; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Int32 KIFIFBBGKHC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCJAJBJFBO__CTOR_OFFSET))(this);
	}
};
