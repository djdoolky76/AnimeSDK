#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define EFEMLNJFPOA_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x1BABDDD0)
#define EFEMLNJFPOA_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1BABCF80)
#define EFEMLNJFPOA_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1BABDE60)
#define EFEMLNJFPOA_JHBJPBAPKAG_OFFSET UNITYSDK_OFFSET(0x1BABD590)
#define EFEMLNJFPOA_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1BABD2B0)
#define EFEMLNJFPOA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BABD580)
#define EFEMLNJFPOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1BABD530)

inline static constexpr unsigned int EFEMLNJFPOA_TypeDefinitionIndex = 57138;

class EFEMLNJFPOA : public ::NDJOJFEBDBM
{
public:
	static ::System::Boolean* StaticGet_LHCNPKJIDEK()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EFEMLNJFPOA_TypeDefinitionIndex)->GetStaticField(0xD6D0);
	}
	::Nap::NapECS::EcsFilter* BKEIHPBBNEG; // 0x20
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFEMLNJFPOA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFEMLNJFPOA__CCTOR_OFFSET))();
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + EFEMLNJFPOA_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFEMLNJFPOA_LATEUPDATE_OFFSET))(this);
	}

	::System::Void JHBJPBAPKAG(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EFEMLNJFPOA_JHBJPBAPKAG_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFEMLNJFPOA_CFEMCKDOIEH_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + EFEMLNJFPOA_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}
};
