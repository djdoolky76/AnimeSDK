#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
template <typename T> class GNLPHIKEIML_1;

#define BJNNPKCBHJA_IFLNDCBKGAD_DDGDEJKMBMG_OFFSET UNITYSDK_OFFSET(0x174720B0)
#define BJNNPKCBHJA_IFLNDCBKGAD_HFDEEJOFOEF_OFFSET UNITYSDK_OFFSET(0x174720C0)
#define BJNNPKCBHJA_IFLNDCBKGAD__CTOR_OFFSET UNITYSDK_OFFSET(0x174720A0)

inline static constexpr unsigned int BJNNPKCBHJA_IFLNDCBKGAD_TypeDefinitionIndex = 51716;

class BJNNPKCBHJA_IFLNDCBKGAD : public ::System::Object
{
public:
	::System::Action_1<::GNLPHIKEIML_1<::System::UInt64>*>* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_IFLNDCBKGAD__CTOR_OFFSET))(this);
	}

	::System::Void DDGDEJKMBMG(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_IFLNDCBKGAD_DDGDEJKMBMG_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void HFDEEJOFOEF(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_IFLNDCBKGAD_HFDEEJOFOEF_OFFSET))(this, CEJDBPLDPBK);
	}
};
