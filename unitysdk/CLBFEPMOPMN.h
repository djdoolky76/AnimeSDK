#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGMFMLMPIKN.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole::Config { class CharacterAimControlConfig; }

#define CLBFEPMOPMN_CGMAPMBKHIJ_OFFSET UNITYSDK_OFFSET(0x15E90DB0)
#define CLBFEPMOPMN_FHOINJJGHGG_OFFSET UNITYSDK_OFFSET(0x7EFE90)
#define CLBFEPMOPMN_PPGMDBEBJAI_OFFSET UNITYSDK_OFFSET(0x7EFEA0)

inline static constexpr unsigned int CLBFEPMOPMN_TypeDefinitionIndex = 59213;

struct alignas(4) CLBFEPMOPMN
{
	::LGMFMLMPIKN OJNBEGABELG; // 0x10
	::UnityEngine::Vector2 GILLKODKGFP; // 0x14
	::UnityEngine::Vector2 NNCDNAPCHLM; // 0x1C
	::UnityEngine::Vector2 BBOBLLFCLFD; // 0x24
	::System::Boolean NNDHJCFNMKF; // 0x2C
	::System::Byte _padding0[0x3];
	::System::Single NFBLNFAEBBJ; // 0x30
	::System::Single IEEDNJDMOHF; // 0x34
	::System::Boolean NLOKEKIHABB; // 0x38
	::System::Byte _padding1[0x3];
	::UnityEngine::Vector2 JEGPPBMDCLJ; // 0x3C

	::System::ValueTuple_2<::System::Single, ::System::Single> FHOINJJGHGG(::MoleMole::Config::CharacterAimControlConfig* HBJOMBHDEDL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::PVOID, ::MoleMole::Config::CharacterAimControlConfig*, ::System::Single))((::PBYTE)hIl2Cpp + CLBFEPMOPMN_FHOINJJGHGG_OFFSET))(this, HBJOMBHDEDL, JIFKLPMPILA);
	}

	/*
	static ::CLBFEPMOPMN CGMAPMBKHIJ()
	{
		return ((::CLBFEPMOPMN(*)())((::PBYTE)hIl2Cpp + CLBFEPMOPMN_CGMAPMBKHIJ_OFFSET))();
	}
	*/

	::System::Void PPGMDBEBJAI(::UnityEngine::Vector2 DJJOAPOJLCO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CLBFEPMOPMN_PPGMDBEBJAI_OFFSET))(this, DJJOAPOJLCO);
	}
};
