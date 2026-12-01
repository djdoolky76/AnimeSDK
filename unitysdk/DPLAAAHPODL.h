#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/TaskStatus.h"
#include "unitysdk/System/Object.h"

class GHABGNEMJHA;

#define DPLAAAHPODL_BAEJNCNHNJK_OFFSET UNITYSDK_OFFSET(0x19F18D40)
#define DPLAAAHPODL_CBHHMHMGFIE_OFFSET UNITYSDK_OFFSET(0x19F18D50)
#define DPLAAAHPODL_EHCJDAGHGMM_OFFSET UNITYSDK_OFFSET(0x19F18C00)
#define DPLAAAHPODL_FLJBPMCAPIL_OFFSET UNITYSDK_OFFSET(0x19F18AE0)
#define DPLAAAHPODL_IBNCPBPFLBF_OFFSET UNITYSDK_OFFSET(0x19F18D90)
#define DPLAAAHPODL_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x19F18A90)
#define DPLAAAHPODL_MOEFGKCBPDH_OFFSET UNITYSDK_OFFSET(0x19F18BA0)
#define DPLAAAHPODL_NJLPFAHAFDJ_OFFSET UNITYSDK_OFFSET(0x19F18AF0)
#define DPLAAAHPODL_NKBCDAJLHEF_OFFSET UNITYSDK_OFFSET(0x19F18DE0)
#define DPLAAAHPODL_NMOEGCALHHN_OFFSET UNITYSDK_OFFSET(0x19F18DF0)
#define DPLAAAHPODL__CTOR_OFFSET UNITYSDK_OFFSET(0x19F18AD0)

inline static constexpr unsigned int DPLAAAHPODL_TypeDefinitionIndex = 47319;

class DPLAAAHPODL : public ::System::Object
{
public:
	::GHABGNEMJHA* HIEMCFEPHLN; // 0x10
	::System::Boolean JOKAMPAPEIF; // 0x18
	::System::Byte _padding0[0x3];
	::BehaviorDesigner::Runtime::Tasks::TaskStatus KOEFHACCDGG; // 0x1C
	::System::Int32 ANNOAIDPJPJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLAAAHPODL__CTOR_OFFSET))(this);
	}

	::System::Void MBBDDIBOEDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLAAAHPODL_MBBDDIBOEDL_OFFSET))(this);
	}

	::System::Boolean FLJBPMCAPIL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLAAAHPODL_FLJBPMCAPIL_OFFSET))(this);
	}

	::System::Void NJLPFAHAFDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLAAAHPODL_NJLPFAHAFDJ_OFFSET))(this);
	}

	::System::Void MOEFGKCBPDH(::BehaviorDesigner::Runtime::Tasks::TaskStatus HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BehaviorDesigner::Runtime::Tasks::TaskStatus))((::PBYTE)hIl2Cpp + DPLAAAHPODL_MOEFGKCBPDH_OFFSET))(this, HNKPIJBBEMN);
	}

	::BehaviorDesigner::Runtime::Tasks::TaskStatus BAEJNCNHNJK()
	{
		return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLAAAHPODL_BAEJNCNHNJK_OFFSET))(this);
	}

	::System::Void CBHHMHMGFIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLAAAHPODL_CBHHMHMGFIE_OFFSET))(this);
	}

	::System::Void IBNCPBPFLBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLAAAHPODL_IBNCPBPFLBF_OFFSET))(this);
	}

	::BehaviorDesigner::Runtime::Tasks::TaskStatus NKBCDAJLHEF()
	{
		return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLAAAHPODL_NKBCDAJLHEF_OFFSET))(this);
	}

	::System::Void EHCJDAGHGMM(::GHABGNEMJHA* FDKHEOJKDHH)
	{
		return ((::System::Void(*)(::PVOID, ::GHABGNEMJHA*))((::PBYTE)hIl2Cpp + DPLAAAHPODL_EHCJDAGHGMM_OFFSET))(this, FDKHEOJKDHH);
	}

	::System::Single NMOEGCALHHN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLAAAHPODL_NMOEGCALHHN_OFFSET))(this);
	}
};
