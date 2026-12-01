#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class BangbooGameSubsystem; }

#define IKEGGHBHIBJ_JIGHACAEFFB_NGBBNDIFCFC_OFFSET UNITYSDK_OFFSET(0x146F8F00)
#define IKEGGHBHIBJ_JIGHACAEFFB__CTOR_OFFSET UNITYSDK_OFFSET(0x146F8EF0)

inline static constexpr unsigned int IKEGGHBHIBJ_JIGHACAEFFB_TypeDefinitionIndex = 41336;

class IKEGGHBHIBJ_JIGHACAEFFB : public ::System::Object
{
public:
	::MoleMole::BangbooGameSubsystem* KINELCBKLOL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_JIGHACAEFFB__CTOR_OFFSET))(this);
	}

	::System::Void NGBBNDIFCFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_JIGHACAEFFB_NGBBNDIFCFC_OFFSET))(this);
	}
};
