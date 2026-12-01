#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KHKIAKKLBDF;
namespace System { template <typename T1, typename T2> class Func_2; }

#define NKJICLNFIKF_JOLJHLMCFED_HMFFHDHMMFF_OFFSET UNITYSDK_OFFSET(0x14EC4B40)
#define NKJICLNFIKF_JOLJHLMCFED_OOMPLIDJOLD_OFFSET UNITYSDK_OFFSET(0x14EC4AC0)
#define NKJICLNFIKF_JOLJHLMCFED__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC4AB0)

inline static constexpr unsigned int NKJICLNFIKF_JOLJHLMCFED_TypeDefinitionIndex = 76025;

class NKJICLNFIKF_JOLJHLMCFED : public ::System::Object
{
public:
	::System::Func_2<::System::UInt32, ::System::Boolean>* DKNPACKFMGM; // 0x10
	::System::Func_2<::KHKIAKKLBDF*, ::System::Boolean>* KDIGOLHHNFB; // 0x18
	::System::Int32 HFFGMHOEEIM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJICLNFIKF_JOLJHLMCFED__CTOR_OFFSET))(this);
	}

	::System::Boolean OOMPLIDJOLD(::KHKIAKKLBDF* DIHHPMHIBFF)
	{
		return ((::System::Boolean(*)(::PVOID, ::KHKIAKKLBDF*))((::PBYTE)hIl2Cpp + NKJICLNFIKF_JOLJHLMCFED_OOMPLIDJOLD_OFFSET))(this, DIHHPMHIBFF);
	}

	::System::Boolean HMFFHDHMMFF(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NKJICLNFIKF_JOLJHLMCFED_HMFFHDHMMFF_OFFSET))(this, CJDHHKACOIJ);
	}
};
