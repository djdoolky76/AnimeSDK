#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KMEGMCEGAHG;
namespace MoleMole { class BallGameOptionsWidget02Context; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KMEGMCEGAHG_KGHPPPOJBBJ_LIDBGIOGCML_OFFSET UNITYSDK_OFFSET(0x20E39F50)
#define KMEGMCEGAHG_KGHPPPOJBBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x20E39F40)

inline static constexpr unsigned int KMEGMCEGAHG_KGHPPPOJBBJ_TypeDefinitionIndex = 98905;

class KMEGMCEGAHG_KGHPPPOJBBJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::BallGameOptionsWidget02Context*>* PHHDCIKMJBO; // 0x10
	::KMEGMCEGAHG* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEGMCEGAHG_KGHPPPOJBBJ__CTOR_OFFSET))(this);
	}

	::System::Void LIDBGIOGCML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEGMCEGAHG_KGHPPPOJBBJ_LIDBGIOGCML_OFFSET))(this);
	}
};
