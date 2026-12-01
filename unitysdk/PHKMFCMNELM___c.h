#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class RectTransform; }

#define PHKMFCMNELM___C_DHNPLLFEFFK_OFFSET UNITYSDK_OFFSET(0x14A8B220)
#define PHKMFCMNELM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A8B1D0)
#define PHKMFCMNELM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14A8B210)

inline static constexpr unsigned int PHKMFCMNELM___c_TypeDefinitionIndex = 48578;

class PHKMFCMNELM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PHKMFCMNELM___c_TypeDefinitionIndex)->GetStaticField(0x4A450);
	}
	static ::System::Action_1<::UnityEngine::RectTransform*>** StaticGet___9__12_0()
	{
		return (::System::Action_1<::UnityEngine::RectTransform*>**)Il2CppClass::FromTypeDefinitionIndex(PHKMFCMNELM___c_TypeDefinitionIndex)->GetStaticField(0x4A458);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PHKMFCMNELM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKMFCMNELM___C__CTOR_OFFSET))(this);
	}

	::System::Void DHNPLLFEFFK(::UnityEngine::RectTransform* PNMMNDFPELC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + PHKMFCMNELM___C_DHNPLLFEFFK_OFFSET))(this, PNMMNDFPELC);
	}
};
