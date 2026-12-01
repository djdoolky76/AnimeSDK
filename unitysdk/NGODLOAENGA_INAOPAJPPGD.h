#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define NGODLOAENGA_INAOPAJPPGD__CTOR_OFFSET UNITYSDK_OFFSET(0x137D0040)

inline static constexpr unsigned int NGODLOAENGA_INAOPAJPPGD_TypeDefinitionIndex = 39663;

class NGODLOAENGA_INAOPAJPPGD : public ::System::Object
{
public:
	::System::Action* HNLDCINPCBM; // 0x10
	::System::Int32 DDPCDFPOLCL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGODLOAENGA_INAOPAJPPGD__CTOR_OFFSET))(this);
	}
};
