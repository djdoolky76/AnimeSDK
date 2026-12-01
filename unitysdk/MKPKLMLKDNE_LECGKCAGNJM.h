#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define MKPKLMLKDNE_LECGKCAGNJM_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x16BB1770)
#define MKPKLMLKDNE_LECGKCAGNJM__CTOR_OFFSET UNITYSDK_OFFSET(0x16BB1CD0)

inline static constexpr unsigned int MKPKLMLKDNE_LECGKCAGNJM_TypeDefinitionIndex = 72133;

class MKPKLMLKDNE_LECGKCAGNJM : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* CJIPODAONCJ; // 0x10
	::UnityEngine::Transform* IBFDBHEDGPF; // 0x18
	::UnityEngine::Transform* GPBDJIBBCNG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPKLMLKDNE_LECGKCAGNJM__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPKLMLKDNE_LECGKCAGNJM_FJGEODACLDF_OFFSET))(this);
	}
};
