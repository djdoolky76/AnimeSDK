#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class CBAIIOAHPOH;
class CFMMBKIAEAJ;
class NPMDJLIFFLE;
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JIJFDKOMGEN_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1787A4E0)
#define JIJFDKOMGEN_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1787BCD0)
#define JIJFDKOMGEN_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x1787BC80)
#define JIJFDKOMGEN_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1787AF20)
#define JIJFDKOMGEN_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1787BBF0)
#define JIJFDKOMGEN_OPLEMPCDKDD_OFFSET UNITYSDK_OFFSET(0x1787A7B0)
#define JIJFDKOMGEN_UPDATE_OFFSET UNITYSDK_OFFSET(0x1787A6F0)
#define JIJFDKOMGEN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1787AEB0)
#define JIJFDKOMGEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1787AE60)

inline static constexpr unsigned int JIJFDKOMGEN_TypeDefinitionIndex = 91438;

class JIJFDKOMGEN : public ::NDJOJFEBDBM
{
public:
	static ::System::Action_3<::CBAIIOAHPOH*, ::CFMMBKIAEAJ*, ::NPMDJLIFFLE*>** StaticGet_JPHLHEKANJL()
	{
		return (::System::Action_3<::CBAIIOAHPOH*, ::CFMMBKIAEAJ*, ::NPMDJLIFFLE*>**)Il2CppClass::FromTypeDefinitionIndex(JIJFDKOMGEN_TypeDefinitionIndex)->GetStaticField(0x4DD50);
	}
	static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_KIBGMDKLHFB()
	{
		return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(JIJFDKOMGEN_TypeDefinitionIndex)->GetStaticField(0x4DD58);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIJFDKOMGEN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JIJFDKOMGEN__CCTOR_OFFSET))();
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JIJFDKOMGEN_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIJFDKOMGEN_UPDATE_OFFSET))(this);
	}

	static ::System::Void LNGEAACMLEP(::CBAIIOAHPOH* JONANBPDBDI, ::CFMMBKIAEAJ* HJFNFFFHGON, ::NPMDJLIFFLE* ABDJEACMJNO)
	{
		return ((::System::Void(*)(::CBAIIOAHPOH*, ::CFMMBKIAEAJ*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + JIJFDKOMGEN_LNGEAACMLEP_OFFSET))(JONANBPDBDI, HJFNFFFHGON, ABDJEACMJNO);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIJFDKOMGEN_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void OPLEMPCDKDD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JIJFDKOMGEN_OPLEMPCDKDD_OFFSET))();
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JIJFDKOMGEN_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JIJFDKOMGEN_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}
};
