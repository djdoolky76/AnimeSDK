#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIAANLLLDGF_KEBJIGDJJCC.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
namespace System { template <typename T1, typename T2> class Converter_2; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define CIAANLLLDGF___C_DJGCGMJNAAD_OFFSET UNITYSDK_OFFSET(0x180141F0)
#define CIAANLLLDGF___C_JIHENAFHIIJ_OFFSET UNITYSDK_OFFSET(0x18014200)
#define CIAANLLLDGF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x180141A0)
#define CIAANLLLDGF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x180141E0)

inline static constexpr unsigned int CIAANLLLDGF___c_TypeDefinitionIndex = 59077;

class CIAANLLLDGF___c : public ::System::Object
{
public:
	static ::System::Converter_2<::System::Int32, ::System::Object*>** StaticGet___9__45_0()
	{
		return (::System::Converter_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CIAANLLLDGF___c_TypeDefinitionIndex)->GetStaticField(0x409A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CIAANLLLDGF___c_TypeDefinitionIndex)->GetStaticField(0x409A8);
	}
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::JCLOKDEPJPI*>, ::System::Boolean>** StaticGet___9__44_0()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::JCLOKDEPJPI*>, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CIAANLLLDGF___c_TypeDefinitionIndex)->GetStaticField(0x409B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CIAANLLLDGF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIAANLLLDGF___C__CTOR_OFFSET))(this);
	}

	::CIAANLLLDGF_KEBJIGDJJCC DJGCGMJNAAD(::System::Int32 CLNKAKKJGIA)
	{
		return ((::CIAANLLLDGF_KEBJIGDJJCC(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIAANLLLDGF___C_DJGCGMJNAAD_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Boolean JIHENAFHIIJ(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::JCLOKDEPJPI*> LNNMCLFNJLK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::JCLOKDEPJPI*>))((::PBYTE)hIl2Cpp + CIAANLLLDGF___C_JIHENAFHIIJ_OFFSET))(this, LNNMCLFNJLK);
	}
};
