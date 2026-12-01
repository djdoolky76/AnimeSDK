#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class EPMAEMHNBDJ;
class JJGHAGDNGOL;
namespace MoleMole { class UIHollowChessPieceParticle; }
namespace MoleMole::HollowChessboard { class HollowEntity; }

#define HOEKNEGLGPH_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1306FBB0)
#define HOEKNEGLGPH_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1306F9A0)
#define HOEKNEGLGPH_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1306FC40)
#define HOEKNEGLGPH_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x1306FB90)
#define HOEKNEGLGPH_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x1306FBA0)
#define HOEKNEGLGPH_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1306FA70)
#define HOEKNEGLGPH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1306F9F0)
#define HOEKNEGLGPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1306FAD0)

inline static constexpr unsigned int HOEKNEGLGPH_TypeDefinitionIndex = 96870;

class HOEKNEGLGPH : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x204; // 0x0
	::MoleMole::UIHollowChessPieceParticle* MJGHDCINJDD; // 0x50
	::MoleMole::UIHollowChessPieceParticle* ALHEJJLHNJO; // 0x58
	::MoleMole::HollowChessboard::HollowEntity* MEEBIKBGGBP; // 0x60
	::EPMAEMHNBDJ* FFABGJMKOBC; // 0x68
	::JJGHAGDNGOL* _DLFNLIKHFAP_k__BackingField; // 0x70
	::MoleMole::UIHollowChessPieceParticle* AAFMNDBCIFD; // 0x78
	::System::Boolean CJBLKBELDKG; // 0x80
	::System::Boolean LEFBLKJGABF; // 0x81

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOEKNEGLGPH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEKNEGLGPH__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEKNEGLGPH_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEKNEGLGPH_ONCLEAN_OFFSET))(this);
	}

	::JJGHAGDNGOL* MAIJMEKJHHI()
	{
		return ((::JJGHAGDNGOL*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEKNEGLGPH_MAIJMEKJHHI_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::JJGHAGDNGOL* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JJGHAGDNGOL*))((::PBYTE)hIl2Cpp + HOEKNEGLGPH_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEKNEGLGPH_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::HOEKNEGLGPH* GNKOMIEMKDG()
	{
		return ((::HOEKNEGLGPH*(*)())((::PBYTE)hIl2Cpp + HOEKNEGLGPH_GNKOMIEMKDG_OFFSET))();
	}
};
