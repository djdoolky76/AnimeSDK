#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class ICOFMMNOKJH_DNKJPMCKKDL;
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BCNFIIJADAD_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x18DC4E60)
#define BCNFIIJADAD_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x18DC4A80)
#define BCNFIIJADAD_EEMGEOEANGP_OFFSET UNITYSDK_OFFSET(0x18DC4EF0)
#define BCNFIIJADAD_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x18DC4F40)
#define BCNFIIJADAD_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x18DC4C10)
#define BCNFIIJADAD__CCTOR_OFFSET UNITYSDK_OFFSET(0x18DC4DD0)
#define BCNFIIJADAD__CTOR_OFFSET UNITYSDK_OFFSET(0x18DC4D80)

inline static constexpr unsigned int BCNFIIJADAD_TypeDefinitionIndex = 55481;

class BCNFIIJADAD : public ::NDJOJFEBDBM
{
public:
	static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_ADGMJFBLFKC()
	{
		return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BCNFIIJADAD_TypeDefinitionIndex)->GetStaticField(0x39650);
	}
	::Nap::NapECS::EcsFilter* GEHOAKPFGHK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCNFIIJADAD__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCNFIIJADAD__CCTOR_OFFSET))();
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BCNFIIJADAD_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCNFIIJADAD_LATEUPDATE_OFFSET))(this);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCNFIIJADAD_CFEMCKDOIEH_OFFSET))(this);
	}

	static ::System::Void EEMGEOEANGP(::ICOFMMNOKJH_DNKJPMCKKDL* JCACBMCIHFB)
	{
		return ((::System::Void(*)(::ICOFMMNOKJH_DNKJPMCKKDL*))((::PBYTE)hIl2Cpp + BCNFIIJADAD_EEMGEOEANGP_OFFSET))(JCACBMCIHFB);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BCNFIIJADAD_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}
};
