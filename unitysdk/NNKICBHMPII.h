#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NNKICBHMPII_CGEIDKIEFJO_OFFSET UNITYSDK_OFFSET(0x13594660)
#define NNKICBHMPII_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x135946A0)
#define NNKICBHMPII_NIEPHFNJGAH_OFFSET UNITYSDK_OFFSET(0x13594620)
#define NNKICBHMPII__CTOR_OFFSET UNITYSDK_OFFSET(0x13594610)

inline static constexpr unsigned int NNKICBHMPII_TypeDefinitionIndex = 82851;

class NNKICBHMPII : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNKICBHMPII__CTOR_OFFSET))(this);
	}

	::System::Void NIEPHFNJGAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNKICBHMPII_NIEPHFNJGAH_OFFSET))(this);
	}

	::System::Void CGEIDKIEFJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNKICBHMPII_CGEIDKIEFJO_OFFSET))(this);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNKICBHMPII_COOGBFAIECB_OFFSET))(this);
	}
};
