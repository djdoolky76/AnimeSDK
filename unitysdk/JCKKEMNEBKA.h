#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JCKKEMNEBKA_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x141E1A10)
#define JCKKEMNEBKA_HDJIHHPKNHK_OFFSET UNITYSDK_OFFSET(0x141E19E0)
#define JCKKEMNEBKA_JNANCKJMLHO_OFFSET UNITYSDK_OFFSET(0x141E1A00)
#define JCKKEMNEBKA_MGJPDNGKJBH_OFFSET UNITYSDK_OFFSET(0x141E1A20)
#define JCKKEMNEBKA_PFEBHDFDEFA_OFFSET UNITYSDK_OFFSET(0x141E19F0)
#define JCKKEMNEBKA_PHKNGBAMAJO_OFFSET UNITYSDK_OFFSET(0x141E1A30)
#define JCKKEMNEBKA__CTOR_OFFSET UNITYSDK_OFFSET(0x141E19D0)

inline static constexpr unsigned int JCKKEMNEBKA_TypeDefinitionIndex = 11285;

class JCKKEMNEBKA : public ::System::Object
{
public:
	::System::Byte _PDNHAIGMJKC_k__BackingField; // 0x10
	::System::Byte _padding0[0x1];
	::System::UInt16 _JFPNBABDDJL_k__BackingField; // 0x12
	::System::Int32 _BGOFDFJOJHH_k__BackingField; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKKEMNEBKA__CTOR_OFFSET))(this);
	}

	::System::Int32 HDJIHHPKNHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKKEMNEBKA_HDJIHHPKNHK_OFFSET))(this);
	}

	::System::Void PFEBHDFDEFA(::System::UInt16 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + JCKKEMNEBKA_PFEBHDFDEFA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JNANCKJMLHO(::System::Byte HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + JCKKEMNEBKA_JNANCKJMLHO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Byte DCPBKDONDPA()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKKEMNEBKA_DCPBKDONDPA_OFFSET))(this);
	}

	::System::UInt16 MGJPDNGKJBH()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKKEMNEBKA_MGJPDNGKJBH_OFFSET))(this);
	}

	::System::Void PHKNGBAMAJO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JCKKEMNEBKA_PHKNGBAMAJO_OFFSET))(this, HNKPIJBBEMN);
	}
};
