#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JHCBCOGPPEP;
namespace System { template <typename T1, typename T2> class Func_2; }

#define EMJNKPLFFEG_DMOOBALIOBD_OBHCALEKKEL_OFFSET UNITYSDK_OFFSET(0x156D8540)
#define EMJNKPLFFEG_DMOOBALIOBD__CTOR_OFFSET UNITYSDK_OFFSET(0x156D8530)

inline static constexpr unsigned int EMJNKPLFFEG_DMOOBALIOBD_TypeDefinitionIndex = 48858;

class EMJNKPLFFEG_DMOOBALIOBD : public ::System::Object
{
public:
	::System::Func_2<::System::Int32, ::System::Boolean>* MJHDDONEOCA; // 0x10
	::JHCBCOGPPEP* BJDAOCCMFMH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_DMOOBALIOBD__CTOR_OFFSET))(this);
	}

	::System::Boolean OBHCALEKKEL(::System::Int32 BILBHIDKEDB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_DMOOBALIOBD_OBHCALEKKEL_OFFSET))(this, BILBHIDKEDB);
	}
};
