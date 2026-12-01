#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class EHHIFIHFEEB;
class HPJKMAGHPPF;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BJDBOOPIMDP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15A87E80)
#define BJDBOOPIMDP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15A88390)
#define BJDBOOPIMDP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15A87FD0)
#define BJDBOOPIMDP_ODKMEJLIKEA_OFFSET UNITYSDK_OFFSET(0x15A88240)
#define BJDBOOPIMDP__CTOR_OFFSET UNITYSDK_OFFSET(0x15A882A0)

inline static constexpr unsigned int BJDBOOPIMDP_TypeDefinitionIndex = 47187;

class BJDBOOPIMDP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* CPCANCCHFFF; // 0x28
	::PALBHFKANAL_1<::System::Int32>* GCBEOCJNDNC; // 0x30
	::EHHIFIHFEEB* NJMBDBMBJBC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDBOOPIMDP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDBOOPIMDP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BJDBOOPIMDP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void ODKMEJLIKEA(::HPJKMAGHPPF* PDDCNMKGMCP, ::System::Int32 KHKOBEJFFNF, ::System::String* DIPAMCOIFKL)
	{
		return ((::System::Void(*)(::PVOID, ::HPJKMAGHPPF*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + BJDBOOPIMDP_ODKMEJLIKEA_OFFSET))(this, PDDCNMKGMCP, KHKOBEJFFNF, DIPAMCOIFKL);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDBOOPIMDP_BNAEBGCGAEL_OFFSET))(this);
	}
};
