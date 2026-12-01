#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OBIIPPJELND;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define OHGAFMELHMG___C_DLJIEDPLFFH_OFFSET UNITYSDK_OFFSET(0x1D854AB0)
#define OHGAFMELHMG___C_GIJPAMBPPAO_OFFSET UNITYSDK_OFFSET(0x1D854AD0)
#define OHGAFMELHMG___C_ILNLIPHPBGN_OFFSET UNITYSDK_OFFSET(0x1D8549E0)
#define OHGAFMELHMG___C_KJBKNAIMKOD_OFFSET UNITYSDK_OFFSET(0x1D854B10)
#define OHGAFMELHMG___C_MOLFEKOAMNP_OFFSET UNITYSDK_OFFSET(0x1D854A70)
#define OHGAFMELHMG___C_PMIFDNEGCIE_OFFSET UNITYSDK_OFFSET(0x1D8549A0)
#define OHGAFMELHMG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D854950)
#define OHGAFMELHMG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D854990)

inline static constexpr unsigned int OHGAFMELHMG___c_TypeDefinitionIndex = 87308;

class OHGAFMELHMG___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__12_5()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(OHGAFMELHMG___c_TypeDefinitionIndex)->GetStaticField(0x4A1D0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__12_7()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(OHGAFMELHMG___c_TypeDefinitionIndex)->GetStaticField(0x4A1D8);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__12_6()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(OHGAFMELHMG___c_TypeDefinitionIndex)->GetStaticField(0x4A1E0);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__12_1()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(OHGAFMELHMG___c_TypeDefinitionIndex)->GetStaticField(0x4A1E8);
	}
	static ::System::Func_2<::OBIIPPJELND*, ::System::Int32>** StaticGet___9__12_10()
	{
		return (::System::Func_2<::OBIIPPJELND*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OHGAFMELHMG___c_TypeDefinitionIndex)->GetStaticField(0x4A1F0);
	}
	static ::System::Comparison_1<::OBIIPPJELND*>** StaticGet___9__12_9()
	{
		return (::System::Comparison_1<::OBIIPPJELND*>**)Il2CppClass::FromTypeDefinitionIndex(OHGAFMELHMG___c_TypeDefinitionIndex)->GetStaticField(0x4A1F8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OHGAFMELHMG___c_TypeDefinitionIndex)->GetStaticField(0x4A200);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OHGAFMELHMG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGAFMELHMG___C__CTOR_OFFSET))(this);
	}

	::System::String* PMIFDNEGCIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGAFMELHMG___C_PMIFDNEGCIE_OFFSET))(this);
	}

	::System::Void ILNLIPHPBGN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGAFMELHMG___C_ILNLIPHPBGN_OFFSET))(this);
	}

	::System::Int32 MOLFEKOAMNP(::OBIIPPJELND* KMNMBHBFMAD, ::OBIIPPJELND* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::OBIIPPJELND*, ::OBIIPPJELND*))((::PBYTE)hIl2Cpp + OHGAFMELHMG___C_MOLFEKOAMNP_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}

	::System::Int32 DLJIEDPLFFH(::OBIIPPJELND* GOPGFMPGLAA)
	{
		return ((::System::Int32(*)(::PVOID, ::OBIIPPJELND*))((::PBYTE)hIl2Cpp + OHGAFMELHMG___C_DLJIEDPLFFH_OFFSET))(this, GOPGFMPGLAA);
	}

	::System::String* GIJPAMBPPAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGAFMELHMG___C_GIJPAMBPPAO_OFFSET))(this);
	}

	::System::String* KJBKNAIMKOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGAFMELHMG___C_KJBKNAIMKOD_OFFSET))(this);
	}
};
