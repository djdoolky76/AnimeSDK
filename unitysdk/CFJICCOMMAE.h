#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKNOLEEIID.h"
#include "unitysdk/System/ValueType.h"

class JPMLJACEKKJ;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CFJICCOMMAE_ANNDPBNAMHG_OFFSET UNITYSDK_OFFSET(0x84B950)
#define CFJICCOMMAE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x84B8B0)
#define CFJICCOMMAE_FAHFBEFMGMD_OFFSET UNITYSDK_OFFSET(0x84B8F0)
#define CFJICCOMMAE_IDMBHBEPHDO_OFFSET UNITYSDK_OFFSET(0x84B8F0)
#define CFJICCOMMAE_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x84B8C0)
#define CFJICCOMMAE_MKNFDNBLCAG_OFFSET UNITYSDK_OFFSET(0x84B8E0)
#define CFJICCOMMAE_MNIHHGCIJPJ_OFFSET UNITYSDK_OFFSET(0x84B960)
#define CFJICCOMMAE_OBCMEBMAAGK_OFFSET UNITYSDK_OFFSET(0x84B8D0)
#define CFJICCOMMAE__CCTOR_OFFSET UNITYSDK_OFFSET(0x18375FA0)

inline static constexpr unsigned int CFJICCOMMAE_TypeDefinitionIndex = 49779;

struct alignas(8) CFJICCOMMAE
{
	static ::System::Int32* StaticGet_MNOKECLANJI()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CFJICCOMMAE_TypeDefinitionIndex)->GetStaticField(0x12350);
	}
	::System::Collections::Generic::List_1<::LFKNOLEEIID>* JIABBLMPECO; // 0x10
	::System::Action_1<::System::Boolean>* HBDJKFNNAEI; // 0x18
	::JPMLJACEKKJ* NMAPMABOMIM; // 0x20
	::System::Boolean PICADHGBAGH; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFJICCOMMAE__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJICCOMMAE_DISPOSE_OFFSET))(this);
	}

	::System::Void MIGGKCKPLPP(::System::Boolean KBKDGBGHLFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CFJICCOMMAE_MIGGKCKPLPP_OFFSET))(this, KBKDGBGHLFK);
	}

	::System::Boolean OBCMEBMAAGK(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CFJICCOMMAE_OBCMEBMAAGK_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Boolean MKNFDNBLCAG(::System::String* GDNBCIDDGGF, ::System::Boolean BECIIMGNPCK, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + CFJICCOMMAE_MKNFDNBLCAG_OFFSET))(this, GDNBCIDDGGF, BECIIMGNPCK, IBCFHHIGMCB);
	}

	::System::Boolean FAHFBEFMGMD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJICCOMMAE_FAHFBEFMGMD_OFFSET))(this);
	}

	::System::String* ANNDPBNAMHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJICCOMMAE_ANNDPBNAMHG_OFFSET))(this);
	}

	::System::Void MNIHHGCIJPJ(::System::Boolean AFOAGAGBKPJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CFJICCOMMAE_MNIHHGCIJPJ_OFFSET))(this, AFOAGAGBKPJ);
	}

	::System::Boolean IDMBHBEPHDO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJICCOMMAE_IDMBHBEPHDO_OFFSET))(this);
	}
};
