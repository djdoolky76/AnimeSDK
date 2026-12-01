#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class DHIICPGMFJD;
class EFKKMKAPBHA;
class ENIHLHAFPLG;
class FINMMKHDDGN;

#define PBAPLMBAJNP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x18019480)
#define PBAPLMBAJNP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x18019320)
#define PBAPLMBAJNP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x18019400)
#define PBAPLMBAJNP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x180192B0)
#define PBAPLMBAJNP__CCTOR_OFFSET UNITYSDK_OFFSET(0x18019370)
#define PBAPLMBAJNP__CTOR_OFFSET UNITYSDK_OFFSET(0x180193F0)

inline static constexpr unsigned int PBAPLMBAJNP_TypeDefinitionIndex = 92071;

class PBAPLMBAJNP : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x67; // 0x0
	::EFKKMKAPBHA* HDNDJDDADOG; // 0x48
	::ENIHLHAFPLG* LNMLNBNJNOP; // 0x50
	::FINMMKHDDGN* FOJHMBLGDKI; // 0x58
	::DHIICPGMFJD* AMJMMFJDIPB; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBAPLMBAJNP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAPLMBAJNP__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAPLMBAJNP_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAPLMBAJNP_GETCLASSID_OFFSET))(this);
	}

	static ::PBAPLMBAJNP* GNKOMIEMKDG()
	{
		return ((::PBAPLMBAJNP*(*)())((::PBYTE)hIl2Cpp + PBAPLMBAJNP_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAPLMBAJNP_DIOHMLKHOHL_OFFSET))(this);
	}
};
