#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LAEKLOCCFCG;
namespace System { template <typename T1, typename T2> class Func_2; }

#define EMJNKPLFFEG_PPENGNCBKJH_CMGFGFIHDMJ_OFFSET UNITYSDK_OFFSET(0x1AC8C620)
#define EMJNKPLFFEG_PPENGNCBKJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC8C610)

inline static constexpr unsigned int EMJNKPLFFEG_PPENGNCBKJH_TypeDefinitionIndex = 48846;

class EMJNKPLFFEG_PPENGNCBKJH : public ::System::Object
{
public:
	::LAEKLOCCFCG* BHHKKIDCHJJ; // 0x10
	::System::Func_2<::System::Int32, ::System::Boolean>* MJHDDONEOCA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_PPENGNCBKJH__CTOR_OFFSET))(this);
	}

	::System::Boolean CMGFGFIHDMJ(::System::Int32 BILBHIDKEDB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_PPENGNCBKJH_CMGFGFIHDMJ_OFFSET))(this, BILBHIDKEDB);
	}
};
