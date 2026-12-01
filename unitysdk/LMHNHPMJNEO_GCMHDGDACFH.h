#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MarcelConfig; }
namespace System { class Action; }

#define LMHNHPMJNEO_GCMHDGDACFH_AOEALFIHFGO_OFFSET UNITYSDK_OFFSET(0x13F5BC10)
#define LMHNHPMJNEO_GCMHDGDACFH__CTOR_OFFSET UNITYSDK_OFFSET(0x13F5BC00)

inline static constexpr unsigned int LMHNHPMJNEO_GCMHDGDACFH_TypeDefinitionIndex = 52413;

class LMHNHPMJNEO_GCMHDGDACFH : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHNHPMJNEO_GCMHDGDACFH__CTOR_OFFSET))(this);
	}

	::System::Void AOEALFIHFGO(::MoleMole::MarcelConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MarcelConfig*))((::PBYTE)hIl2Cpp + LMHNHPMJNEO_GCMHDGDACFH_AOEALFIHFGO_OFFSET))(this, HBJOMBHDEDL);
	}
};
