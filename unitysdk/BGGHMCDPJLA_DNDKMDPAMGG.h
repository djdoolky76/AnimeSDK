#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LHBJBALOCAD;
namespace System { template <typename T> class Action_1; }

#define BGGHMCDPJLA_DNDKMDPAMGG_IJKODEPPFMO_OFFSET UNITYSDK_OFFSET(0x153DA4B0)
#define BGGHMCDPJLA_DNDKMDPAMGG_OAKHECCMKBJ_OFFSET UNITYSDK_OFFSET(0x153DA510)
#define BGGHMCDPJLA_DNDKMDPAMGG__CTOR_OFFSET UNITYSDK_OFFSET(0x153DA4A0)

inline static constexpr unsigned int BGGHMCDPJLA_DNDKMDPAMGG_TypeDefinitionIndex = 76545;

class BGGHMCDPJLA_DNDKMDPAMGG : public ::System::Object
{
public:
	::System::Action_1<::LHBJBALOCAD*>* HFDCCPOBOJC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_DNDKMDPAMGG__CTOR_OFFSET))(this);
	}

	::System::Void IJKODEPPFMO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_DNDKMDPAMGG_IJKODEPPFMO_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void OAKHECCMKBJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_DNDKMDPAMGG_OAKHECCMKBJ_OFFSET))(this, CEJDBPLDPBK);
	}
};
