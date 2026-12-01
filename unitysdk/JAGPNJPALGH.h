#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/OMACEHPKDAM.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Rigidbody; }

#define JAGPNJPALGH_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x160C2440)
#define JAGPNJPALGH_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x160C2610)
#define JAGPNJPALGH_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x160C2350)
#define JAGPNJPALGH_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x160C2990)
#define JAGPNJPALGH_OAMLANBFPAA_OFFSET UNITYSDK_OFFSET(0x160C26A0)
#define JAGPNJPALGH_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x160C2230)
#define JAGPNJPALGH__CCTOR_OFFSET UNITYSDK_OFFSET(0x160C23A0)
#define JAGPNJPALGH__CTOR_OFFSET UNITYSDK_OFFSET(0x160C2420)

inline static constexpr unsigned int JAGPNJPALGH_TypeDefinitionIndex = 62555;

class JAGPNJPALGH : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x12; // 0x0
	::UnityEngine::Rigidbody* LNJEGIFLAHP; // 0x48
	::OMACEHPKDAM OFKIOKKIHOO; // 0x50
	::UnityEngine::Vector3 PNKKJABMMME; // 0x54
	::UnityEngine::Vector3 DBDDMPFIFBJ; // 0x60
	::System::Single LLMCHGOAKON; // 0x6C
	::System::Single COJHFJBFAFJ; // 0x70
	::UnityEngine::Vector3 HGPMHHLBDIO; // 0x74
	::UnityEngine::Vector3 GKFGCEDOHOI; // 0x80
	::System::Boolean FJFFCECBBNP; // 0x8C
	::System::Boolean PBHJBNBJABM; // 0x8D
	::System::Boolean PINLKDGNIBB; // 0x8E
	::System::Byte _padding0[0x1];
	::System::Single CMEHEHKAGJL; // 0x90
	::System::Single EFGILGCKPJP; // 0x94
	::MoleMole::Vector2Int NCBOJFMJIEA; // 0x98

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAGPNJPALGH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGPNJPALGH__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGPNJPALGH_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGPNJPALGH_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::OMACEHPKDAM LKNBHILKDBC, ::System::Single FJJAEHNBJMC, ::UnityEngine::Vector3 OPMLIEHGLGA, ::UnityEngine::Vector3 FNFNJHKKBEH, ::System::Single CMEHEHKAGJL, ::System::Single EFGILGCKPJP, ::System::Boolean PBHJBNBJABM, ::System::Boolean PINLKDGNIBB, ::System::Boolean FJFFCECBBNP, ::UnityEngine::Vector3 DPMGKOELAAK, ::System::Single PEBCMHFFCFO)
	{
		return ((::System::Void(*)(::PVOID, ::OMACEHPKDAM, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + JAGPNJPALGH_CBKLEJCBEGL_OFFSET))(this, LKNBHILKDBC, FJJAEHNBJMC, OPMLIEHGLGA, FNFNJHKKBEH, CMEHEHKAGJL, EFGILGCKPJP, PBHJBNBJABM, PINLKDGNIBB, FJFFCECBBNP, DPMGKOELAAK, PEBCMHFFCFO);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGPNJPALGH_DIOHMLKHOHL_OFFSET))(this);
	}

	::UnityEngine::Rigidbody* OAMLANBFPAA()
	{
		return ((::UnityEngine::Rigidbody*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGPNJPALGH_OAMLANBFPAA_OFFSET))(this);
	}

	static ::JAGPNJPALGH* GNKOMIEMKDG()
	{
		return ((::JAGPNJPALGH*(*)())((::PBYTE)hIl2Cpp + JAGPNJPALGH_GNKOMIEMKDG_OFFSET))();
	}
};
