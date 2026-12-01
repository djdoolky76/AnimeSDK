#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MNFBLINDNLP___C_BJBAHCBIEGM_OFFSET UNITYSDK_OFFSET(0x132F0960)
#define MNFBLINDNLP___C_NBINPFNCLCB_OFFSET UNITYSDK_OFFSET(0x132F0810)
#define MNFBLINDNLP___C_OJNHBJCKCCD_OFFSET UNITYSDK_OFFSET(0x132F0A70)
#define MNFBLINDNLP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x132F07C0)
#define MNFBLINDNLP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x132F0800)

inline static constexpr unsigned int MNFBLINDNLP___c_TypeDefinitionIndex = 53682;

class MNFBLINDNLP___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__10_3()
	{
		return (::System::Func_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MNFBLINDNLP___c_TypeDefinitionIndex)->GetStaticField(0x352C0);
	}
	static ::System::Func_2<::System::Int32, ::System::String*>** StaticGet___9__10_4()
	{
		return (::System::Func_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MNFBLINDNLP___c_TypeDefinitionIndex)->GetStaticField(0x352C8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MNFBLINDNLP___c_TypeDefinitionIndex)->GetStaticField(0x352D0);
	}
	static ::System::Func_2<::System::Int32, ::JCLOKDEPJPI*>** StaticGet___9__10_5()
	{
		return (::System::Func_2<::System::Int32, ::JCLOKDEPJPI*>**)Il2CppClass::FromTypeDefinitionIndex(MNFBLINDNLP___c_TypeDefinitionIndex)->GetStaticField(0x352D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNFBLINDNLP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNFBLINDNLP___C__CTOR_OFFSET))(this);
	}

	::JCLOKDEPJPI* NBINPFNCLCB(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MNFBLINDNLP___C_NBINPFNCLCB_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Boolean BJBAHCBIEGM(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MNFBLINDNLP___C_BJBAHCBIEGM_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::String* OJNHBJCKCCD(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MNFBLINDNLP___C_OJNHBJCKCCD_OFFSET))(this, BIOCAHKFBAA);
	}
};
