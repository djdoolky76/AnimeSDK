#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoScript/HollowShopType.h"
#include "unitysdk/System/Object.h"

#define BIHAMPDPMFM_ENJMFOIICKE_OFFSET UNITYSDK_OFFSET(0x17FD6AB0)
#define BIHAMPDPMFM_ENPHECBMNAP_OFFSET UNITYSDK_OFFSET(0x17FD6AA0)
#define BIHAMPDPMFM_FAEDONNAPGD_OFFSET UNITYSDK_OFFSET(0x17FD6A40)
#define BIHAMPDPMFM_FIBKDDJJHKC_OFFSET UNITYSDK_OFFSET(0x17FD6A80)
#define BIHAMPDPMFM_KDMFJHEGPND_OFFSET UNITYSDK_OFFSET(0x17FD6A90)
#define BIHAMPDPMFM_MBNOLFLHFHN_OFFSET UNITYSDK_OFFSET(0x17FD6A50)
#define BIHAMPDPMFM_PIBAHPKPLPI_OFFSET UNITYSDK_OFFSET(0x17FD6A60)
#define BIHAMPDPMFM_PICDIAAHJHB_OFFSET UNITYSDK_OFFSET(0x17FD6A70)
#define BIHAMPDPMFM__CTOR_OFFSET UNITYSDK_OFFSET(0x17FD6A20)

inline static constexpr unsigned int BIHAMPDPMFM_TypeDefinitionIndex = 87316;

class BIHAMPDPMFM : public ::System::Object
{
public:
	::System::Int32 _DOFHEKCPDEE_k__BackingField; // 0x10
	::System::Int32 _PCJKKBLEFEH_k__BackingField; // 0x14
	::ProtoScript::HollowShopType _LCLHDOGJLPN_k__BackingField; // 0x18
	::System::Int32 _KPGGKIKDDHD_k__BackingField; // 0x1C

	::System::Void _ctor(::ProtoScript::HollowShopType HNMLGILNAIL, ::System::Int32 CPHJOACCOKO, ::System::Int32 HANDDIKINAA, ::System::Int32 IKJNAGKJBFP)
	{
		return ((::System::Void(*)(::PVOID, ::ProtoScript::HollowShopType, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BIHAMPDPMFM__CTOR_OFFSET))(this, HNMLGILNAIL, CPHJOACCOKO, HANDDIKINAA, IKJNAGKJBFP);
	}

	::System::Void FAEDONNAPGD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIHAMPDPMFM_FAEDONNAPGD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MBNOLFLHFHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIHAMPDPMFM_MBNOLFLHFHN_OFFSET))(this);
	}

	::System::Int32 PIBAHPKPLPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIHAMPDPMFM_PIBAHPKPLPI_OFFSET))(this);
	}

	::ProtoScript::HollowShopType PICDIAAHJHB()
	{
		return ((::ProtoScript::HollowShopType(*)(::PVOID))((::PBYTE)hIl2Cpp + BIHAMPDPMFM_PICDIAAHJHB_OFFSET))(this);
	}

	::System::Void FIBKDDJJHKC(::ProtoScript::HollowShopType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ProtoScript::HollowShopType))((::PBYTE)hIl2Cpp + BIHAMPDPMFM_FIBKDDJJHKC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KDMFJHEGPND(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIHAMPDPMFM_KDMFJHEGPND_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ENPHECBMNAP(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIHAMPDPMFM_ENPHECBMNAP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ENJMFOIICKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIHAMPDPMFM_ENJMFOIICKE_OFFSET))(this);
	}
};
