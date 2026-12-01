#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define KMNBJNLHIBL_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x15868840)
#define KMNBJNLHIBL__CTOR_OFFSET UNITYSDK_OFFSET(0x15868940)

inline static constexpr unsigned int KMNBJNLHIBL_TypeDefinitionIndex = 82403;

class KMNBJNLHIBL : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::UInt32>* PJJKMGOPPOF; // 0x88
	::OFFOKECEPFF_1<::System::Int64>* POKKBOHJJDN; // 0x90
	::OFFOKECEPFF_1<::System::Boolean>* OBMBAGNJKFL; // 0x98
	::OFFOKECEPFF_1<::System::Int32>* HHMHPIJBMJI; // 0xA0
	::OFFOKECEPFF_1<::System::Int32>* PLFFEKFGAJE; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNBJNLHIBL__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNBJNLHIBL_ONCREATEPROPERTY_OFFSET))(this);
	}
};
