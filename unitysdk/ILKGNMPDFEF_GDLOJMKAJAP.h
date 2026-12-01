#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ILKGNMPDFEF;
namespace System::Threading { class ManualResetEvent; }

#define ILKGNMPDFEF_GDLOJMKAJAP_IANGPFGPOFN_OFFSET UNITYSDK_OFFSET(0x2080C0C0)
#define ILKGNMPDFEF_GDLOJMKAJAP_MCNEKGJFPEL_OFFSET UNITYSDK_OFFSET(0x2080BF50)
#define ILKGNMPDFEF_GDLOJMKAJAP__CTOR_OFFSET UNITYSDK_OFFSET(0x2080BF40)

inline static constexpr unsigned int ILKGNMPDFEF_GDLOJMKAJAP_TypeDefinitionIndex = 98512;

class ILKGNMPDFEF_GDLOJMKAJAP : public ::System::Object
{
public:
	::System::Threading::ManualResetEvent* HKHALCPDHEL; // 0x10
	::ILKGNMPDFEF* OINLLOONAKM; // 0x18
	::System::Int32 JENGANLIIMD; // 0x20
	::System::Int32 JLLHBHCPPJG; // 0x24

	::System::Void _ctor(::System::Int32 MGCHIPOCFEC, ::System::Int32 PLKLDCKINMA, ::ILKGNMPDFEF* NPGEDGDGFCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::ILKGNMPDFEF*))((::PBYTE)hIl2Cpp + ILKGNMPDFEF_GDLOJMKAJAP__CTOR_OFFSET))(this, MGCHIPOCFEC, PLKLDCKINMA, NPGEDGDGFCC);
	}

	::System::Void MCNEKGJFPEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILKGNMPDFEF_GDLOJMKAJAP_MCNEKGJFPEL_OFFSET))(this);
	}

	::System::Void IANGPFGPOFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILKGNMPDFEF_GDLOJMKAJAP_IANGPFGPOFN_OFFSET))(this);
	}
};
