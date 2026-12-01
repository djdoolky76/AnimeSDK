#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define FHALDHAMFLN_DLEPPFHKGDO___C_DJKGOJAHKNK_OFFSET UNITYSDK_OFFSET(0x1404C200)
#define FHALDHAMFLN_DLEPPFHKGDO___C_EJKPAHEECLG_OFFSET UNITYSDK_OFFSET(0x1404C180)
#define FHALDHAMFLN_DLEPPFHKGDO___C_PBICBMHKDJN_OFFSET UNITYSDK_OFFSET(0x1404C2A0)
#define FHALDHAMFLN_DLEPPFHKGDO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1404C130)
#define FHALDHAMFLN_DLEPPFHKGDO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1404C170)

inline static constexpr unsigned int FHALDHAMFLN_DLEPPFHKGDO___c_TypeDefinitionIndex = 81667;

class FHALDHAMFLN_DLEPPFHKGDO___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::String*>** StaticGet___9__5_1()
	{
		return (::System::Func_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FHALDHAMFLN_DLEPPFHKGDO___c_TypeDefinitionIndex)->GetStaticField(0x487F0);
	}
	static ::System::Comparison_1<::System::String*>** StaticGet___9__6_0()
	{
		return (::System::Comparison_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FHALDHAMFLN_DLEPPFHKGDO___c_TypeDefinitionIndex)->GetStaticField(0x487F8);
	}
	static ::System::Func_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::String*>** StaticGet___9__5_0()
	{
		return (::System::Func_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FHALDHAMFLN_DLEPPFHKGDO___c_TypeDefinitionIndex)->GetStaticField(0x48800);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FHALDHAMFLN_DLEPPFHKGDO___c_TypeDefinitionIndex)->GetStaticField(0x48808);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHALDHAMFLN_DLEPPFHKGDO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHALDHAMFLN_DLEPPFHKGDO___C__CTOR_OFFSET))(this);
	}

	::System::Int32 EJKPAHEECLG(::System::String* KMNMBHBFMAD, ::System::String* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FHALDHAMFLN_DLEPPFHKGDO___C_EJKPAHEECLG_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}

	::System::String* DJKGOJAHKNK(::System::ValueTuple_2<::System::Int32, ::System::Int32> CLNKAKKJGIA)
	{
		return ((::System::String*(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + FHALDHAMFLN_DLEPPFHKGDO___C_DJKGOJAHKNK_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::String* PBICBMHKDJN(::System::ValueTuple_2<::System::Int32, ::System::Int32> CLNKAKKJGIA)
	{
		return ((::System::String*(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + FHALDHAMFLN_DLEPPFHKGDO___C_PBICBMHKDJN_OFFSET))(this, CLNKAKKJGIA);
	}
};
