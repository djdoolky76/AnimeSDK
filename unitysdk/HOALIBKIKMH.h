#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define HOALIBKIKMH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1697F4A0)
#define HOALIBKIKMH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1697FB10)
#define HOALIBKIKMH_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1697F6C0)
#define HOALIBKIKMH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1697F650)
#define HOALIBKIKMH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1697FB00)
#define HOALIBKIKMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1697F9C0)

inline static constexpr unsigned int HOALIBKIKMH_TypeDefinitionIndex = 65416;

class HOALIBKIKMH : public ::JAIDAAPFAGC
{
public:
	static ::System::Int32* StaticGet_OFPMIJAOPBE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HOALIBKIKMH_TypeDefinitionIndex)->GetStaticField(0x142C0);
	}
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Object*>*>* DNHKMAKBPGK; // 0x28
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOALIBKIKMH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOALIBKIKMH__CCTOR_OFFSET))();
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOALIBKIKMH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HOALIBKIKMH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOALIBKIKMH_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HOALIBKIKMH_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
