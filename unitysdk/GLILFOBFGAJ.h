#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBIACMKDIA.h"
#include "unitysdk/UnityEngine/Color.h"

namespace MoleMole::Config { class ConfigCurveCtrlMatIntensityNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }

#define GLILFOBFGAJ_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1A3CC340)
#define GLILFOBFGAJ_LBFHLMPKLGP_OFFSET UNITYSDK_OFFSET(0x1A3CC2E0)
#define GLILFOBFGAJ_LGJFAKMLNMG_OFFSET UNITYSDK_OFFSET(0x1A3CC870)
#define GLILFOBFGAJ_LOIEGNLKMAB_OFFSET UNITYSDK_OFFSET(0x1A3CBF10)
#define GLILFOBFGAJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A3CBE60)
#define GLILFOBFGAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3CC860)

inline static constexpr unsigned int GLILFOBFGAJ_TypeDefinitionIndex = 81168;

class GLILFOBFGAJ : public ::CDBIACMKDIA
{
public:
	::System::String* BEBIGPHOOCA; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Color>* CFBLEKLKNKB; // 0x50
	::MoleMole::Config::ConfigCurveCtrlMatIntensityNode* CMAKNPIPDMB; // 0x58
	::Il2CppArray<::UnityEngine::Material*>* IDEFHKPDEOM; // 0x60
	::UnityEngine::Color CCPAIPAKMAG; // 0x68
	::System::Boolean NMJCIFFJDLK; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLILFOBFGAJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLILFOBFGAJ_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LOIEGNLKMAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLILFOBFGAJ_LOIEGNLKMAB_OFFSET))(this);
	}

	::System::Void LBFHLMPKLGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLILFOBFGAJ_LBFHLMPKLGP_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLILFOBFGAJ_HGIHKAMDCAO_OFFSET))(this);
	}

	::System::Void LGJFAKMLNMG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLILFOBFGAJ_LGJFAKMLNMG_OFFSET))(this);
	}
};
