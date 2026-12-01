#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GKMDNEFCPIN;
class MIBGMJEIHOM;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityAttackEffect; }
namespace MoleMole::Config { class ConfigSoundActionGeneral; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define GKCDJNKMCGJ_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x1170E0E0)
#define GKCDJNKMCGJ_LOCGIAOAFHI_OFFSET UNITYSDK_OFFSET(0x1170DF40)
#define GKCDJNKMCGJ_OHFKNAEDKHG_OFFSET UNITYSDK_OFFSET(0x1170E950)
#define GKCDJNKMCGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D0EF0)

inline static constexpr unsigned int GKCDJNKMCGJ_TypeDefinitionIndex = 55750;

struct alignas(8) GKCDJNKMCGJ
{
	::MoleMole::Config::ConfigSoundActionGeneral* BOKNMKKMCHP; // 0x10
	::System::String* GCGJCCNPKNL; // 0x18
	::UnityEngine::Vector3 MEDEKALDHCK; // 0x20
	::System::UInt32 IJBIPKHIFNA; // 0x2C
	::System::UInt32 MNCPAHNNLFP; // 0x30
	::System::UInt32 AOEANIBCLFG; // 0x34
	::System::UInt32 BOMCNLLAHLP; // 0x38
	::System::UInt32 NBEGFDDJJIC; // 0x3C
	::System::UInt32 OPBMLBIBFCD; // 0x40
	::System::UInt32 CLDKDALLLBN; // 0x44
	::System::UInt32 LOEFICACLIK; // 0x48
	::System::Boolean JGALHOPJIMI; // 0x4C
	::System::Byte _padding0[0x3];
	::System::String* COADEIBNAAF; // 0x50
	::System::String* PDEBPCLFJJN; // 0x58
	::System::Boolean DFNBGPBCBBK; // 0x60
	::System::Boolean OIPEEHPHMPH; // 0x61
	::System::Byte _padding1[0x6];
	::MIBGMJEIHOM* GJPEHLIEBPF; // 0x68
	::UnityEngine::GameObject* DGCIKIOIMDN; // 0x70
	::UnityEngine::GameObject* EMBPMCEIFJH; // 0x78

	::System::Void _ctor(::MoleMole::Config::ConfigSoundActionGeneral* BOKNMKKMCHP, ::System::String* GCGJCCNPKNL, ::UnityEngine::Vector3 MEDEKALDHCK, ::System::Boolean JGALHOPJIMI, ::System::UInt32 IJBIPKHIFNA, ::System::UInt32 MNCPAHNNLFP, ::System::UInt32 AOEANIBCLFG, ::System::UInt32 BOMCNLLAHLP, ::System::UInt32 NBEGFDDJJIC, ::System::UInt32 OPBMLBIBFCD, ::System::UInt32 CLDKDALLLBN, ::System::UInt32 LOEFICACLIK, ::System::Boolean DFNBGPBCBBK, ::System::String* COADEIBNAAF, ::System::String* PDEBPCLFJJN, ::System::Boolean OIPEEHPHMPH, ::MIBGMJEIHOM* GJPEHLIEBPF, ::UnityEngine::GameObject* DGCIKIOIMDN, ::UnityEngine::GameObject* EMBPMCEIFJH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSoundActionGeneral*, ::System::String*, ::UnityEngine::Vector3, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::String*, ::System::String*, ::System::Boolean, ::MIBGMJEIHOM*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GKCDJNKMCGJ__CTOR_OFFSET))(this, BOKNMKKMCHP, GCGJCCNPKNL, MEDEKALDHCK, JGALHOPJIMI, IJBIPKHIFNA, MNCPAHNNLFP, AOEANIBCLFG, BOMCNLLAHLP, NBEGFDDJJIC, OPBMLBIBFCD, CLDKDALLLBN, LOEFICACLIK, DFNBGPBCBBK, COADEIBNAAF, PDEBPCLFJJN, OIPEEHPHMPH, GJPEHLIEBPF, DGCIKIOIMDN, EMBPMCEIFJH);
	}

	/*
	static ::GKCDJNKMCGJ LOCGIAOAFHI(::GKCDJNKMCGJ& LJGEBJMNBPI)
	{
		return ((::GKCDJNKMCGJ(*)(::GKCDJNKMCGJ&))((::PBYTE)hIl2Cpp + GKCDJNKMCGJ_LOCGIAOAFHI_OFFSET))(LJGEBJMNBPI);
	}
	*/

	/*
	static ::System::Void CLGJDFILACJ(::GKCDJNKMCGJ& LJGEBJMNBPI)
	{
		return ((::System::Void(*)(::GKCDJNKMCGJ&))((::PBYTE)hIl2Cpp + GKCDJNKMCGJ_CLGJDFILACJ_OFFSET))(LJGEBJMNBPI);
	}
	*/

	/*
	static ::System::Boolean OHFKNAEDKHG(::GKMDNEFCPIN* OGBMFMEKNOE, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK, ::MoleMole::Config::ConfigEntityAttackEffect* NAEPAGCEEJD, ::GKCDJNKMCGJ& LJGEBJMNBPI)
	{
		return ((::System::Boolean(*)(::GKMDNEFCPIN*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigEntityAttackEffect*, ::GKCDJNKMCGJ&))((::PBYTE)hIl2Cpp + GKCDJNKMCGJ_OHFKNAEDKHG_OFFSET))(OGBMFMEKNOE, IGGLFNJMIMD, CJAHLONALDK, NAEPAGCEEJD, LJGEBJMNBPI);
	}
	*/
};
