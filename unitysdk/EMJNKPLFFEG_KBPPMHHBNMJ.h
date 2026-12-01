#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HEKEPJOBMBJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EMJNKPLFFEG_KBPPMHHBNMJ_JJEACJLJLMD_OFFSET UNITYSDK_OFFSET(0x16D57650)
#define EMJNKPLFFEG_KBPPMHHBNMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16D57640)

inline static constexpr unsigned int EMJNKPLFFEG_KBPPMHHBNMJ_TypeDefinitionIndex = 48848;

class EMJNKPLFFEG_KBPPMHHBNMJ : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::HEKEPJOBMBJ*, ::System::Boolean>* LPEMCGIIOLK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_KBPPMHHBNMJ__CTOR_OFFSET))(this);
	}

	::System::Boolean JJEACJLJLMD(::HEKEPJOBMBJ* KDMCIIDHBFO)
	{
		return ((::System::Boolean(*)(::PVOID, ::HEKEPJOBMBJ*))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_KBPPMHHBNMJ_JJEACJLJLMD_OFFSET))(this, KDMCIIDHBFO);
	}
};
