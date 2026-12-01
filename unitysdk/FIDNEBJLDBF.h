#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBIACMKDIA.h"
#include "unitysdk/UnityEngine/Color.h"

namespace MoleMole::Config { class ConfigCurveCtrlMatColorNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }

#define FIDNEBJLDBF_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1386A4D0)
#define FIDNEBJLDBF_LBFHLMPKLGP_OFFSET UNITYSDK_OFFSET(0x1386A470)
#define FIDNEBJLDBF_LGJFAKMLNMG_OFFSET UNITYSDK_OFFSET(0x1386A7A0)
#define FIDNEBJLDBF_LOIEGNLKMAB_OFFSET UNITYSDK_OFFSET(0x1386A0A0)
#define FIDNEBJLDBF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13869FF0)
#define FIDNEBJLDBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1386A790)

inline static constexpr unsigned int FIDNEBJLDBF_TypeDefinitionIndex = 69634;

class FIDNEBJLDBF : public ::CDBIACMKDIA
{
public:
	::MoleMole::Config::ConfigCurveCtrlMatColorNode* CMAKNPIPDMB; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Color>* CFBLEKLKNKB; // 0x50
	::System::String* BEBIGPHOOCA; // 0x58
	::Il2CppArray<::UnityEngine::Material*>* IDEFHKPDEOM; // 0x60
	::UnityEngine::Color CCPAIPAKMAG; // 0x68
	::System::Boolean NMJCIFFJDLK; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIDNEBJLDBF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIDNEBJLDBF_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LOIEGNLKMAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIDNEBJLDBF_LOIEGNLKMAB_OFFSET))(this);
	}

	::System::Void LBFHLMPKLGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIDNEBJLDBF_LBFHLMPKLGP_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIDNEBJLDBF_HGIHKAMDCAO_OFFSET))(this);
	}

	::System::Void LGJFAKMLNMG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIDNEBJLDBF_LGJFAKMLNMG_OFFSET))(this);
	}
};
