#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BNKEDBDOFEN;
class MLAAPECKBLP;
class PGPILBGPPAE;

#define JPKPOGCPLAI__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1811F1D0)
#define JPKPOGCPLAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1811F1C0)

inline static constexpr unsigned int JPKPOGCPLAI_TypeDefinitionIndex = 95194;

class JPKPOGCPLAI : public ::System::Object
{
public:
	::PGPILBGPPAE* BKLIJNEBAAI; // 0x10
	::MLAAPECKBLP* NFDKLLEADGA; // 0x18
	::BNKEDBDOFEN* DPDKFGNDICG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKPOGCPLAI__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::PGPILBGPPAE* MJCOKIJFNLO, ::MLAAPECKBLP* DECEOPKJJAG, ::BNKEDBDOFEN* INBBJJLKJEO)
	{
		return ((::System::Void(*)(::PVOID, ::PGPILBGPPAE*, ::MLAAPECKBLP*, ::BNKEDBDOFEN*))((::PBYTE)hIl2Cpp + JPKPOGCPLAI__CTOR_1_OFFSET))(this, MJCOKIJFNLO, DECEOPKJJAG, INBBJJLKJEO);
	}
};
