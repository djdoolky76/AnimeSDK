#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DMEKBAPMBHA;
class HKIKMFLDHPF;
namespace System { class String; }

#define KBNHIDKPLPN_EGOEIJOICJJ_OFFSET UNITYSDK_OFFSET(0x1FCA44C0)
#define KBNHIDKPLPN_IOHOHLHLIIH_OFFSET UNITYSDK_OFFSET(0x1FCA3820)
#define KBNHIDKPLPN_JPIBFNIJALP_OFFSET UNITYSDK_OFFSET(0x1FCA41C0)
#define KBNHIDKPLPN_NJOEOJAICLF_OFFSET UNITYSDK_OFFSET(0x1FCA4440)
#define KBNHIDKPLPN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FCA3810)

inline static constexpr unsigned int KBNHIDKPLPN_TypeDefinitionIndex = 97697;

class KBNHIDKPLPN : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_FCNKOKCCLOK()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(KBNHIDKPLPN_TypeDefinitionIndex)->GetStaticField(0x15F40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBNHIDKPLPN__CCTOR_OFFSET))();
	}

	static ::HKIKMFLDHPF* IOHOHLHLIIH(::System::Int32 PFJNCMMNOLE, ::DMEKBAPMBHA* NNJKCPBLCCA)
	{
		return ((::HKIKMFLDHPF*(*)(::System::Int32, ::DMEKBAPMBHA*))((::PBYTE)hIl2Cpp + KBNHIDKPLPN_IOHOHLHLIIH_OFFSET))(PFJNCMMNOLE, NNJKCPBLCCA);
	}

	static ::System::Int32 JPIBFNIJALP(::System::String* IGNMIDMCBNE)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + KBNHIDKPLPN_JPIBFNIJALP_OFFSET))(IGNMIDMCBNE);
	}

	static ::System::Int32 NJOEOJAICLF()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + KBNHIDKPLPN_NJOEOJAICLF_OFFSET))();
	}

	static ::System::Void EGOEIJOICJJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBNHIDKPLPN_EGOEIJOICJJ_OFFSET))();
	}
};
