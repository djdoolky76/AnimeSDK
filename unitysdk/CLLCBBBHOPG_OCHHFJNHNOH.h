#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Buffers { template <typename T> class ArrayPool_1_1036FF0C6A510415; }

#define CLLCBBBHOPG_OCHHFJNHNOH_BOBJDAEINGM_OFFSET UNITYSDK_OFFSET(0x1FC7B3C0)
#define CLLCBBBHOPG_OCHHFJNHNOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC7B300)

inline static constexpr unsigned int CLLCBBBHOPG_OCHHFJNHNOH_TypeDefinitionIndex = 34993;

class CLLCBBBHOPG_OCHHFJNHNOH : public ::System::Object
{
public:
	::System::Buffers::ArrayPool_1_1036FF0C6A510415<::System::Byte>* BAJOMODLNCG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLCBBBHOPG_OCHHFJNHNOH__CTOR_OFFSET))(this);
	}

	::System::Void BOBJDAEINGM(::Il2CppArray<::System::Byte>* PCFDCCAFEGO)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CLLCBBBHOPG_OCHHFJNHNOH_BOBJDAEINGM_OFFSET))(this, PCFDCCAFEGO);
	}
};
