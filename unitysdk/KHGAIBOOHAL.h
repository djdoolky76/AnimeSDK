#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCBPDKKKMLI.h"
#include "unitysdk/System/Object.h"

class EFJPFLGAIOE;

#define KHGAIBOOHAL_AGFOMHIFMKP_OFFSET UNITYSDK_OFFSET(0x1C409920)
#define KHGAIBOOHAL_GLPGNGMKHCL_OFFSET UNITYSDK_OFFSET(0x1C4099F0)
#define KHGAIBOOHAL_HHKHPKJKGBJ_OFFSET UNITYSDK_OFFSET(0x1C409910)
#define KHGAIBOOHAL_INNPFIGGDKN_OFFSET UNITYSDK_OFFSET(0x1C409A80)
#define KHGAIBOOHAL_OPJDOKKHECK_OFFSET UNITYSDK_OFFSET(0x1C4098F0)
#define KHGAIBOOHAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4098E0)

inline static constexpr unsigned int KHGAIBOOHAL_TypeDefinitionIndex = 82982;

class KHGAIBOOHAL : public ::System::Object
{
public:
	::GCBPDKKKMLI JENFHIODNGC; // 0x10
	::System::Single NJBONOCCLFB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHGAIBOOHAL__CTOR_OFFSET))(this);
	}

	::GCBPDKKKMLI OPJDOKKHECK()
	{
		return ((::GCBPDKKKMLI(*)(::PVOID))((::PBYTE)hIl2Cpp + KHGAIBOOHAL_OPJDOKKHECK_OFFSET))(this);
	}

	::System::Boolean HHKHPKJKGBJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KHGAIBOOHAL_HHKHPKJKGBJ_OFFSET))(this);
	}

	::System::Void AGFOMHIFMKP(::System::Double NBEGCDAHBFN, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Single))((::PBYTE)hIl2Cpp + KHGAIBOOHAL_AGFOMHIFMKP_OFFSET))(this, NBEGCDAHBFN, JIFKLPMPILA);
	}

	::System::Void GLPGNGMKHCL(::EFJPFLGAIOE* BADBADNMMLG)
	{
		return ((::System::Void(*)(::PVOID, ::EFJPFLGAIOE*))((::PBYTE)hIl2Cpp + KHGAIBOOHAL_GLPGNGMKHCL_OFFSET))(this, BADBADNMMLG);
	}

	::System::Void INNPFIGGDKN(::EFJPFLGAIOE* KGKAIGEIEGH)
	{
		return ((::System::Void(*)(::PVOID, ::EFJPFLGAIOE*))((::PBYTE)hIl2Cpp + KHGAIBOOHAL_INNPFIGGDKN_OFFSET))(this, KGKAIGEIEGH);
	}
};
