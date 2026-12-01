#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJFDIPMALBG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define GPDFKIMFBBM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15FDCAD0)
#define GPDFKIMFBBM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15FDC7F0)
#define GPDFKIMFBBM_HGNEECBEHOO_1_OFFSET UNITYSDK_OFFSET(0x15FDD210)
#define GPDFKIMFBBM_HGNEECBEHOO_2_OFFSET UNITYSDK_OFFSET(0x15FDD2B0)
#define GPDFKIMFBBM_HGNEECBEHOO_3_OFFSET UNITYSDK_OFFSET(0x15FDD350)
#define GPDFKIMFBBM_HGNEECBEHOO_OFFSET UNITYSDK_OFFSET(0x15FDD170)
#define GPDFKIMFBBM_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x15FDD410)
#define GPDFKIMFBBM_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x15FDCFE0)
#define GPDFKIMFBBM__CTOR_OFFSET UNITYSDK_OFFSET(0x15FDCFD0)

inline static constexpr unsigned int GPDFKIMFBBM_TypeDefinitionIndex = 70003;

class GPDFKIMFBBM : public ::System::Object
{
public:
	::System::Object* ENHAGBINNFN; // 0x10
	::AJFDIPMALBG MNBGDHJBDCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDFKIMFBBM__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GPDFKIMFBBM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GPDFKIMFBBM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + GPDFKIMFBBM_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	static ::System::Single HGNEECBEHOO(::GPDFKIMFBBM* HICIJLFGCNL)
	{
		return ((::System::Single(*)(::GPDFKIMFBBM*))((::PBYTE)hIl2Cpp + GPDFKIMFBBM_HGNEECBEHOO_OFFSET))(HICIJLFGCNL);
	}

	static ::System::Boolean HGNEECBEHOO_1(::GPDFKIMFBBM* HICIJLFGCNL)
	{
		return ((::System::Boolean(*)(::GPDFKIMFBBM*))((::PBYTE)hIl2Cpp + GPDFKIMFBBM_HGNEECBEHOO_1_OFFSET))(HICIJLFGCNL);
	}

	static ::System::Int32 HGNEECBEHOO_2(::GPDFKIMFBBM* HICIJLFGCNL)
	{
		return ((::System::Int32(*)(::GPDFKIMFBBM*))((::PBYTE)hIl2Cpp + GPDFKIMFBBM_HGNEECBEHOO_2_OFFSET))(HICIJLFGCNL);
	}

	static ::System::String* HGNEECBEHOO_3(::GPDFKIMFBBM* HICIJLFGCNL)
	{
		return ((::System::String*(*)(::GPDFKIMFBBM*))((::PBYTE)hIl2Cpp + GPDFKIMFBBM_HGNEECBEHOO_3_OFFSET))(HICIJLFGCNL);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDFKIMFBBM_OHDFBFPGMJK_OFFSET))(this);
	}
};
