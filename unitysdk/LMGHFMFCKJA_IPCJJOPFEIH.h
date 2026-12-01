#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define LMGHFMFCKJA_IPCJJOPFEIH_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x15A34150)
#define LMGHFMFCKJA_IPCJJOPFEIH__CTOR_OFFSET UNITYSDK_OFFSET(0x15A342A0)

inline static constexpr unsigned int LMGHFMFCKJA_IPCJJOPFEIH_TypeDefinitionIndex = 49778;

class LMGHFMFCKJA_IPCJJOPFEIH : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* EOENMCFOEOH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGHFMFCKJA_IPCJJOPFEIH__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGHFMFCKJA_IPCJJOPFEIH_FJGEODACLDF_OFFSET))(this);
	}
};
