#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLCIHJNFJPN.h"

class CKNKKGPOPGM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BEPLDAPDFKA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14588220)
#define BEPLDAPDFKA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145884B0)
#define BEPLDAPDFKA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14588430)
#define BEPLDAPDFKA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14588550)
#define BEPLDAPDFKA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145881E0)
#define BEPLDAPDFKA__CTOR_OFFSET UNITYSDK_OFFSET(0x14588500)

inline static constexpr unsigned int BEPLDAPDFKA_TypeDefinitionIndex = 16127;

class BEPLDAPDFKA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::OLCIHJNFJPN KCEHKENCMFF; // 0x28
	::Il2CppArray<::CKNKKGPOPGM*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEPLDAPDFKA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEPLDAPDFKA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BEPLDAPDFKA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEPLDAPDFKA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEPLDAPDFKA_HLAKNAIHFME_OFFSET))(this);
	}

	::CKNKKGPOPGM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CKNKKGPOPGM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEPLDAPDFKA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
