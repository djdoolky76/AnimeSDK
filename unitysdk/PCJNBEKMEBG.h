#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define PCJNBEKMEBG_BMIAEIONFFA_OFFSET UNITYSDK_OFFSET(0x131070E0)
#define PCJNBEKMEBG_DMDCJBOKPPG_OFFSET UNITYSDK_OFFSET(0x13106A70)
#define PCJNBEKMEBG_GHLMKMONFGE_OFFSET UNITYSDK_OFFSET(0x13106E30)
#define PCJNBEKMEBG_NBEJAOJKHNK_OFFSET UNITYSDK_OFFSET(0x13106B90)

inline static constexpr unsigned int PCJNBEKMEBG_TypeDefinitionIndex = 66033;

class PCJNBEKMEBG : public ::System::Object
{
public:
	static ::System::Boolean DMDCJBOKPPG()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PCJNBEKMEBG_DMDCJBOKPPG_OFFSET))();
	}

	static ::System::Void NBEJAOJKHNK(::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + PCJNBEKMEBG_NBEJAOJKHNK_OFFSET))(GMMOMGHMCJI, HFNJIODCBFM);
	}

	static ::System::Boolean GHLMKMONFGE(::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PCJNBEKMEBG_GHLMKMONFGE_OFFSET))(GMMOMGHMCJI);
	}

	static ::System::Boolean BMIAEIONFFA(::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PCJNBEKMEBG_BMIAEIONFFA_OFFSET))(GMMOMGHMCJI);
	}
};
