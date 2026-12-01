#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DAIOPBANLIE;
namespace System { template <typename T> class Action_1; }

#define BLHPPOCMEGD___C_NFPDHHDCGJH_OFFSET UNITYSDK_OFFSET(0x18347700)
#define BLHPPOCMEGD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x183476B0)
#define BLHPPOCMEGD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x183476F0)

inline static constexpr unsigned int BLHPPOCMEGD___c_TypeDefinitionIndex = 62294;

class BLHPPOCMEGD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BLHPPOCMEGD___c_TypeDefinitionIndex)->GetStaticField(0x482E0);
	}
	static ::System::Action_1<::DAIOPBANLIE*>** StaticGet___9__9_0()
	{
		return (::System::Action_1<::DAIOPBANLIE*>**)Il2CppClass::FromTypeDefinitionIndex(BLHPPOCMEGD___c_TypeDefinitionIndex)->GetStaticField(0x482E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLHPPOCMEGD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLHPPOCMEGD___C__CTOR_OFFSET))(this);
	}

	::System::Void NFPDHHDCGJH(::DAIOPBANLIE* HGBGAAKHOFO)
	{
		return ((::System::Void(*)(::PVOID, ::DAIOPBANLIE*))((::PBYTE)hIl2Cpp + BLHPPOCMEGD___C_NFPDHHDCGJH_OFFSET))(this, HGBGAAKHOFO);
	}
};
