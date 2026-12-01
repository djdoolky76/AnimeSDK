#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LMHNHPMJNEO_AGOBGOAOFOG_PKELOAIFDFJ_OFFSET UNITYSDK_OFFSET(0x15F29CE0)
#define LMHNHPMJNEO_AGOBGOAOFOG__CTOR_OFFSET UNITYSDK_OFFSET(0x15F29030)

inline static constexpr unsigned int LMHNHPMJNEO_AGOBGOAOFOG_TypeDefinitionIndex = 52412;

class LMHNHPMJNEO_AGOBGOAOFOG : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHNHPMJNEO_AGOBGOAOFOG__CTOR_OFFSET))(this);
	}

	::System::Void PKELOAIFDFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHNHPMJNEO_AGOBGOAOFOG_PKELOAIFDFJ_OFFSET))(this);
	}
};
