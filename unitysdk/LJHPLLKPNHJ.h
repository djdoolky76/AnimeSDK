#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEKGEBFHGDA.h"

class CKGEPGDHBDP;
class MonoUITableScrollV2;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LJHPLLKPNHJ_ICDPNHPEKJD_OFFSET UNITYSDK_OFFSET(0x14DBEF70)
#define LJHPLLKPNHJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14DBF0C0)
#define LJHPLLKPNHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBEF60)

inline static constexpr unsigned int LJHPLLKPNHJ_TypeDefinitionIndex = 85369;

class LJHPLLKPNHJ : public ::LEKGEBFHGDA
{
public:
	::System::Collections::Generic::IReadOnlyList_1<::CKGEPGDHBDP*>* DLHODHBMAIA; // 0x10
	::MonoUITableScrollV2* DDKNCLFJKJM; // 0x18

	::System::Void _ctor(::MonoUITableScrollV2* ADGBAKCKEPJ)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + LJHPLLKPNHJ__CTOR_OFFSET))(this, ADGBAKCKEPJ);
	}

	::System::Void ICDPNHPEKJD(::System::Int32 CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LJHPLLKPNHJ_ICDPNHPEKJD_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void KBMCCJFGBFI(::System::Collections::Generic::IReadOnlyList_1<::CKGEPGDHBDP*>* MINOLPJCLLP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::CKGEPGDHBDP*>*))((::PBYTE)hIl2Cpp + LJHPLLKPNHJ_KBMCCJFGBFI_OFFSET))(this, MINOLPJCLLP);
	}
};
