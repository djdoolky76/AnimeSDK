#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NELPCEJDKHK.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define PIAEFAIAFLC___C_DMPHDFDHGMB_OFFSET UNITYSDK_OFFSET(0x1D0B6980)
#define PIAEFAIAFLC___C_JEOJIIMAPDM_OFFSET UNITYSDK_OFFSET(0x1D0B6A60)
#define PIAEFAIAFLC___C_JMCCHDALAKN_OFFSET UNITYSDK_OFFSET(0x1D0B6C40)
#define PIAEFAIAFLC___C_MGKLOPDENPF_OFFSET UNITYSDK_OFFSET(0x1D0B6B60)
#define PIAEFAIAFLC___C_PKCBMJCBLAK_OFFSET UNITYSDK_OFFSET(0x1D0B6AE0)
#define PIAEFAIAFLC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D0B6930)
#define PIAEFAIAFLC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0B6970)

inline static constexpr unsigned int PIAEFAIAFLC___c_TypeDefinitionIndex = 42514;

class PIAEFAIAFLC___c : public ::System::Object
{
public:
	static ::System::Func_2<::NELPCEJDKHK, ::System::String*>** StaticGet___9__9_0()
	{
		return (::System::Func_2<::NELPCEJDKHK, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PIAEFAIAFLC___c_TypeDefinitionIndex)->GetStaticField(0x42C70);
	}
	static ::System::Func_2<::NELPCEJDKHK, ::System::String*>** StaticGet___9__8_0()
	{
		return (::System::Func_2<::NELPCEJDKHK, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PIAEFAIAFLC___c_TypeDefinitionIndex)->GetStaticField(0x42C78);
	}
	static ::System::Comparison_1<::System::String*>** StaticGet___9__4_0()
	{
		return (::System::Comparison_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PIAEFAIAFLC___c_TypeDefinitionIndex)->GetStaticField(0x42C80);
	}
	static ::System::Func_2<::System::String*, ::System::String*>** StaticGet___9__5_0()
	{
		return (::System::Func_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PIAEFAIAFLC___c_TypeDefinitionIndex)->GetStaticField(0x42C88);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PIAEFAIAFLC___c_TypeDefinitionIndex)->GetStaticField(0x42C90);
	}
	static ::System::Comparison_1<::System::String*>** StaticGet___9__7_0()
	{
		return (::System::Comparison_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PIAEFAIAFLC___c_TypeDefinitionIndex)->GetStaticField(0x42C98);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIAEFAIAFLC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIAEFAIAFLC___C__CTOR_OFFSET))(this);
	}

	::System::String* DMPHDFDHGMB(::NELPCEJDKHK PJGAOPJPCMA)
	{
		return ((::System::String*(*)(::PVOID, ::NELPCEJDKHK))((::PBYTE)hIl2Cpp + PIAEFAIAFLC___C_DMPHDFDHGMB_OFFSET))(this, PJGAOPJPCMA);
	}

	::System::Int32 JEOJIIMAPDM(::System::String* KMNMBHBFMAD, ::System::String* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + PIAEFAIAFLC___C_JEOJIIMAPDM_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}

	::System::Int32 PKCBMJCBLAK(::System::String* KMNMBHBFMAD, ::System::String* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + PIAEFAIAFLC___C_PKCBMJCBLAK_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}

	::System::String* MGKLOPDENPF(::System::String* PJGAOPJPCMA)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PIAEFAIAFLC___C_MGKLOPDENPF_OFFSET))(this, PJGAOPJPCMA);
	}

	::System::String* JMCCHDALAKN(::NELPCEJDKHK PJGAOPJPCMA)
	{
		return ((::System::String*(*)(::PVOID, ::NELPCEJDKHK))((::PBYTE)hIl2Cpp + PIAEFAIAFLC___C_JMCCHDALAKN_OFFSET))(this, PJGAOPJPCMA);
	}
};
