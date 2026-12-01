#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AIAOOLEMNON;
namespace System { class Type; }

#define JDLDIEHMHKC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x165BA870)
#define JDLDIEHMHKC__CTOR_OFFSET UNITYSDK_OFFSET(0x165BA790)

inline static constexpr unsigned int JDLDIEHMHKC_TypeDefinitionIndex = 39860;

class JDLDIEHMHKC : public ::System::Object
{
public:
	::AIAOOLEMNON* HHHPFHPAHNN; // 0x10
	::System::Type* GLLFFBJLCLH; // 0x18
	::System::UInt32 JOKKFMOLNMK; // 0x20
	::System::UInt32 LKPKECFCDNE; // 0x24

	::System::Void _ctor(::System::Type* EDLHIBBHHIK, ::System::UInt32 HANANHJEDPI, ::System::UInt32 OBJKBCHDNNO, ::System::Int32 EKFLNDBKOHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::UInt32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + JDLDIEHMHKC__CTOR_OFFSET))(this, EDLHIBBHHIK, HANANHJEDPI, OBJKBCHDNNO, EKFLNDBKOHO);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLDIEHMHKC_OCBKAGJIFII_OFFSET))(this);
	}
};
