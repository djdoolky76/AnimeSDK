#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBGIKCKDBCF.h"

namespace System { class String; }

#define DIDMOPBPFMD_CFDCFCAMDBE_OFFSET UNITYSDK_OFFSET(0x12EE5840)
#define DIDMOPBPFMD_HJBOCGAJKFH_OFFSET UNITYSDK_OFFSET(0x12EE5720)
#define DIDMOPBPFMD_IHECDIIAOIB_OFFSET UNITYSDK_OFFSET(0x12EE5930)
#define DIDMOPBPFMD_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x12EE56D0)
#define DIDMOPBPFMD__CCTOR_OFFSET UNITYSDK_OFFSET(0x12EE5790)
#define DIDMOPBPFMD__CTOR_OFFSET UNITYSDK_OFFSET(0x12EE5650)

inline static constexpr unsigned int DIDMOPBPFMD_TypeDefinitionIndex = 83167;

class DIDMOPBPFMD : public ::PBGIKCKDBCF
{
public:
	static ::DIDMOPBPFMD** StaticGet_FIFNALGCBOK()
	{
		return (::DIDMOPBPFMD**)Il2CppClass::FromTypeDefinitionIndex(DIDMOPBPFMD_TypeDefinitionIndex)->GetStaticField(0x437B0);
	}
	::System::Double OPOFDMMLMAN; // 0xA0

	::System::Void _ctor(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + DIDMOPBPFMD__CTOR_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIDMOPBPFMD__CCTOR_OFFSET))();
	}

	::System::Double LKFGEHPMPCB()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDMOPBPFMD_LKFGEHPMPCB_OFFSET))(this);
	}

	::System::String* HJBOCGAJKFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDMOPBPFMD_HJBOCGAJKFH_OFFSET))(this);
	}

	::System::Double CFDCFCAMDBE()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDMOPBPFMD_CFDCFCAMDBE_OFFSET))(this);
	}

	::System::String* IHECDIIAOIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDMOPBPFMD_IHECDIIAOIB_OFFSET))(this);
	}
};
