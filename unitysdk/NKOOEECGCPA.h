#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NKOOEECGCPA_EAMOAJJBFGA_OFFSET UNITYSDK_OFFSET(0x163EE310)
#define NKOOEECGCPA_EOLPEEGLJBB_OFFSET UNITYSDK_OFFSET(0x163EE260)
#define NKOOEECGCPA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x163EE130)
#define NKOOEECGCPA__CTOR_OFFSET UNITYSDK_OFFSET(0x163EE120)

inline static constexpr unsigned int NKOOEECGCPA_TypeDefinitionIndex = 89399;

class NKOOEECGCPA : public ::System::Object
{
public:
	static ::NKOOEECGCPA** StaticGet_HHFPBLEODDO()
	{
		return (::NKOOEECGCPA**)Il2CppClass::FromTypeDefinitionIndex(NKOOEECGCPA_TypeDefinitionIndex)->GetStaticField(0x3FB20);
	}
	// static const ::System::UInt16 PAJFIBDFCFJ = 0x0; // 0x0
	// static const ::System::UInt16 FGMLFACPEID = 0x1; // 0x0
	// static const ::System::UInt16 NGKBGKCCDBH = 0x2; // 0x0
	// static const ::System::UInt16 NGBIHGAAPDG = 0x3E9; // 0x0
	// static const ::System::UInt16 OHBNLEOCKDJ = 0x3EA; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt16, ::System::Type*>* IOPIGLIPEDF; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::UInt16>* CNKJGNAPEPA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOOEECGCPA__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOOEECGCPA_MJPNJNDNLIE_OFFSET))(this);
	}

	static ::NKOOEECGCPA* EOLPEEGLJBB()
	{
		return ((::NKOOEECGCPA*(*)())((::PBYTE)hIl2Cpp + NKOOEECGCPA_EOLPEEGLJBB_OFFSET))();
	}

	::System::Void EAMOAJJBFGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOOEECGCPA_EAMOAJJBFGA_OFFSET))(this);
	}
};
