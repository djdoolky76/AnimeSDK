#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IFMECDJPFCK_EAMOAJJBFGA_OFFSET UNITYSDK_OFFSET(0x1699D3F0)
#define IFMECDJPFCK_EOLPEEGLJBB_OFFSET UNITYSDK_OFFSET(0x1699D580)
#define IFMECDJPFCK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1699D2C0)
#define IFMECDJPFCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1699D2B0)

inline static constexpr unsigned int IFMECDJPFCK_TypeDefinitionIndex = 79456;

class IFMECDJPFCK : public ::System::Object
{
public:
	static ::IFMECDJPFCK** StaticGet_HHFPBLEODDO()
	{
		return (::IFMECDJPFCK**)Il2CppClass::FromTypeDefinitionIndex(IFMECDJPFCK_TypeDefinitionIndex)->GetStaticField(0x51D30);
	}
	// static const ::System::UInt16 PAJFIBDFCFJ = 0x0; // 0x0
	// static const ::System::UInt16 JCLKMENIECJ = 0x1; // 0x0
	// static const ::System::UInt16 MEDPFEFEMFI = 0x2; // 0x0
	// static const ::System::UInt16 OONKONNIMBD = 0x3; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::UInt16>* MDOEODLJPKN; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt16, ::System::Type*>* CNIGFAAFPMD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMECDJPFCK__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMECDJPFCK_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAMOAJJBFGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMECDJPFCK_EAMOAJJBFGA_OFFSET))(this);
	}

	static ::IFMECDJPFCK* EOLPEEGLJBB()
	{
		return ((::IFMECDJPFCK*(*)())((::PBYTE)hIl2Cpp + IFMECDJPFCK_EOLPEEGLJBB_OFFSET))();
	}
};
