#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OKIICJKHGPP;
namespace System { class Action; }

#define NLIHOEHICEJ_OHENAJFGCDB_OGBLEFHOEOI_OFFSET UNITYSDK_OFFSET(0x1DB3BAE0)
#define NLIHOEHICEJ_OHENAJFGCDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1DB3BAD0)

inline static constexpr unsigned int NLIHOEHICEJ_OHENAJFGCDB_TypeDefinitionIndex = 39368;

class NLIHOEHICEJ_OHENAJFGCDB : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_OHENAJFGCDB__CTOR_OFFSET))(this);
	}

	::System::Void OGBLEFHOEOI(::OKIICJKHGPP* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::OKIICJKHGPP*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_OHENAJFGCDB_OGBLEFHOEOI_OFFSET))(this, KGJJFADDCOI);
	}
};
