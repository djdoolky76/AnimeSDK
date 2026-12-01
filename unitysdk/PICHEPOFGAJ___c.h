#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PICHEPOFGAJ___C_DGMDIEBCGNB_OFFSET UNITYSDK_OFFSET(0x1CADC770)
#define PICHEPOFGAJ___C_JJOMCJEPIMC_OFFSET UNITYSDK_OFFSET(0x1CADC790)
#define PICHEPOFGAJ___C_LBAHFGDNKBB_OFFSET UNITYSDK_OFFSET(0x1CADC7F0)
#define PICHEPOFGAJ___C_MMLLHJHOIDI_OFFSET UNITYSDK_OFFSET(0x1CADC800)
#define PICHEPOFGAJ___C_PJICGGMEMPK_OFFSET UNITYSDK_OFFSET(0x1CADC780)
#define PICHEPOFGAJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CADC720)
#define PICHEPOFGAJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CADC760)

inline static constexpr unsigned int PICHEPOFGAJ___c_TypeDefinitionIndex = 82578;

class PICHEPOFGAJ___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Int32>*>** StaticGet___9__13_2()
	{
		return (::System::Func_2<::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(PICHEPOFGAJ___c_TypeDefinitionIndex)->GetStaticField(0x42CA0);
	}
	static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__13_0()
	{
		return (::System::Func_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PICHEPOFGAJ___c_TypeDefinitionIndex)->GetStaticField(0x42CA8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PICHEPOFGAJ___c_TypeDefinitionIndex)->GetStaticField(0x42CB0);
	}
	static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__13_1()
	{
		return (::System::Func_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PICHEPOFGAJ___c_TypeDefinitionIndex)->GetStaticField(0x42CB8);
	}
	static ::System::Func_2<::System::Int32, ::System::Int32>** StaticGet___9__9_1()
	{
		return (::System::Func_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PICHEPOFGAJ___c_TypeDefinitionIndex)->GetStaticField(0x42CC0);
	}
	static ::System::Func_2<::System::UInt32, ::System::Int32>** StaticGet___9__9_0()
	{
		return (::System::Func_2<::System::UInt32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PICHEPOFGAJ___c_TypeDefinitionIndex)->GetStaticField(0x42CC8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PICHEPOFGAJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PICHEPOFGAJ___C__CTOR_OFFSET))(this);
	}

	::System::Boolean DGMDIEBCGNB(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PICHEPOFGAJ___C_DGMDIEBCGNB_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Int32 PJICGGMEMPK(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PICHEPOFGAJ___C_PJICGGMEMPK_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::System::Int32>* JJOMCJEPIMC(::System::Collections::Generic::List_1<::System::Int32>* DIHHPMHIBFF)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + PICHEPOFGAJ___C_JJOMCJEPIMC_OFFSET))(this, DIHHPMHIBFF);
	}

	::System::Boolean LBAHFGDNKBB(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PICHEPOFGAJ___C_LBAHFGDNKBB_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Int32 MMLLHJHOIDI(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PICHEPOFGAJ___C_MMLLHJHOIDI_OFFSET))(this, NPEBDKCKMOI);
	}
};
