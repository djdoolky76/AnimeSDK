#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CPEJKEGGDHL;
class MFADKANMGKI;
class NJEMGHKKCPN;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LJDBMMFDCNM_MLPCKPGKPPE_OFFSET UNITYSDK_OFFSET(0x183D4340)
#define LJDBMMFDCNM_MNLHFGBNJJO_OFFSET UNITYSDK_OFFSET(0x183D42A0)
#define LJDBMMFDCNM__CTOR_OFFSET UNITYSDK_OFFSET(0x183D4220)

inline static constexpr unsigned int LJDBMMFDCNM_TypeDefinitionIndex = 90656;

class LJDBMMFDCNM : public ::System::Object
{
public:
	::NJEMGHKKCPN* CHBFNGIHJAH; // 0x10
	::System::Collections::Generic::List_1<::MFADKANMGKI*>* DAELAJLJAHA; // 0x18
	::CPEJKEGGDHL* FAKOBNJCFFK; // 0x20
	::System::Int32 KAMBBEOKLND; // 0x28
	::System::Int32 LJGLALMCABP; // 0x2C
	::System::Boolean JHJHKGKICBB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJDBMMFDCNM__CTOR_OFFSET))(this);
	}

	::System::Void MNLHFGBNJJO(::MFADKANMGKI* IGEJCGPOIGC)
	{
		return ((::System::Void(*)(::PVOID, ::MFADKANMGKI*))((::PBYTE)hIl2Cpp + LJDBMMFDCNM_MNLHFGBNJJO_OFFSET))(this, IGEJCGPOIGC);
	}

	::System::Int32 MLPCKPGKPPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJDBMMFDCNM_MLPCKPGKPPE_OFFSET))(this);
	}
};
