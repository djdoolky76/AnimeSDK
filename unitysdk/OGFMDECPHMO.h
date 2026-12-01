#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJLGAHPBMNL;
class GHFBAGBIABK;
class PNBKOCDNDJH;
namespace MoleMole { class AvatarInitData; }
namespace MoleMole { class InLevelAvatarDataItem; }

#define OGFMDECPHMO_EIPOBBBFBLP_OFFSET UNITYSDK_OFFSET(0x18A83C70)
#define OGFMDECPHMO_FIEEANODGHI_OFFSET UNITYSDK_OFFSET(0x18A83F40)
#define OGFMDECPHMO_FOKEKHEFDNE_OFFSET UNITYSDK_OFFSET(0x18A84000)
#define OGFMDECPHMO_GBPCNCBBIFA_OFFSET UNITYSDK_OFFSET(0x18A84650)
#define OGFMDECPHMO_GDNDICEGDGB_OFFSET UNITYSDK_OFFSET(0x18A83850)
#define OGFMDECPHMO_KGEKLCBBDIL_OFFSET UNITYSDK_OFFSET(0x18A83D50)
#define OGFMDECPHMO__CCTOR_OFFSET UNITYSDK_OFFSET(0x18A83840)
#define OGFMDECPHMO__CTOR_OFFSET UNITYSDK_OFFSET(0x18A83830)

inline static constexpr unsigned int OGFMDECPHMO_TypeDefinitionIndex = 49800;

class OGFMDECPHMO : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_CFKBLJJMAKP()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OGFMDECPHMO_TypeDefinitionIndex)->GetStaticField(0xD900);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGFMDECPHMO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGFMDECPHMO__CCTOR_OFFSET))();
	}

	static ::MoleMole::InLevelAvatarDataItem* GDNDICEGDGB(::CJLGAHPBMNL* GEJDFHNMJNP, ::MoleMole::AvatarInitData* LNHBBBJHJAP, ::System::Boolean OOCIFBOOFOD)
	{
		return ((::MoleMole::InLevelAvatarDataItem*(*)(::CJLGAHPBMNL*, ::MoleMole::AvatarInitData*, ::System::Boolean))((::PBYTE)hIl2Cpp + OGFMDECPHMO_GDNDICEGDGB_OFFSET))(GEJDFHNMJNP, LNHBBBJHJAP, OOCIFBOOFOD);
	}

	::GHFBAGBIABK* EIPOBBBFBLP()
	{
		return ((::GHFBAGBIABK*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGFMDECPHMO_EIPOBBBFBLP_OFFSET))(this);
	}

	::System::Void KGEKLCBBDIL(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OGFMDECPHMO_KGEKLCBBDIL_OFFSET))(this, KIIBMJHNODP);
	}

	::System::Void FIEEANODGHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGFMDECPHMO_FIEEANODGHI_OFFSET))(this);
	}

	::System::Void FOKEKHEFDNE(::PNBKOCDNDJH* BCJLLLEFNMK)
	{
		return ((::System::Void(*)(::PVOID, ::PNBKOCDNDJH*))((::PBYTE)hIl2Cpp + OGFMDECPHMO_FOKEKHEFDNE_OFFSET))(this, BCJLLLEFNMK);
	}

	::System::Void GBPCNCBBIFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGFMDECPHMO_GBPCNCBBIFA_OFFSET))(this);
	}
};
