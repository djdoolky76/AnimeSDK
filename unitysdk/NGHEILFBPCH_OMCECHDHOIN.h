#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENGHNIEJHIE;
class FKHJJAKMPGF;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NGHEILFBPCH_OMCECHDHOIN_IMDPGGJJLIL_OFFSET UNITYSDK_OFFSET(0x16AE8140)
#define NGHEILFBPCH_OMCECHDHOIN_OKPMGMNMLNM_OFFSET UNITYSDK_OFFSET(0x16AE8170)
#define NGHEILFBPCH_OMCECHDHOIN__CTOR_OFFSET UNITYSDK_OFFSET(0x16AE8130)

inline static constexpr unsigned int NGHEILFBPCH_OMCECHDHOIN_TypeDefinitionIndex = 47774;

class NGHEILFBPCH_OMCECHDHOIN : public ::System::Object
{
public:
	::System::Int32 FKGJLCNPKLA; // 0x10
	::System::Int32 CIPFPOONHEM; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_OMCECHDHOIN__CTOR_OFFSET))(this);
	}

	::System::Boolean IMDPGGJJLIL(::FKHJJAKMPGF* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKHJJAKMPGF*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_OMCECHDHOIN_IMDPGGJJLIL_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::ENGHNIEJHIE*>* OKPMGMNMLNM()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::ENGHNIEJHIE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_OMCECHDHOIN_OKPMGMNMLNM_OFFSET))(this);
	}
};
