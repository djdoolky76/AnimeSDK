#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PPKEDNGCJFK_EGFBNDJLKDB_IBODJFJAENM_OFFSET UNITYSDK_OFFSET(0x18E88410)
#define PPKEDNGCJFK_EGFBNDJLKDB__CTOR_OFFSET UNITYSDK_OFFSET(0x18E88400)

inline static constexpr unsigned int PPKEDNGCJFK_EGFBNDJLKDB_TypeDefinitionIndex = 81944;

class PPKEDNGCJFK_EGFBNDJLKDB : public ::System::Object
{
public:
	::System::Action* OMCAPFDCAKD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKEDNGCJFK_EGFBNDJLKDB__CTOR_OFFSET))(this);
	}

	::System::Void IBODJFJAENM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKEDNGCJFK_EGFBNDJLKDB_IBODJFJAENM_OFFSET))(this);
	}
};
