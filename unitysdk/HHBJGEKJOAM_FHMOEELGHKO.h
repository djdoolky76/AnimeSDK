#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HHBJGEKJOAM_FHMOEELGHKO__CTOR_OFFSET UNITYSDK_OFFSET(0x178B9AB0)

inline static constexpr unsigned int HHBJGEKJOAM_FHMOEELGHKO_TypeDefinitionIndex = 57291;

class HHBJGEKJOAM_FHMOEELGHKO : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* DGHLPONCFIN; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* BJMBONDCIDK; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* JLBKBFPMDEC; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* EMLBNOFLDDC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBJGEKJOAM_FHMOEELGHKO__CTOR_OFFSET))(this);
	}
};
