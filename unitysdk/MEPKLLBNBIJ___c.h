#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MJBMECOPDFG;
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MEPKLLBNBIJ___C_MMMNEFAIJMB_OFFSET UNITYSDK_OFFSET(0x15DCAFE0)
#define MEPKLLBNBIJ___C_NKAOJPIIMBH_OFFSET UNITYSDK_OFFSET(0x15DCB010)
#define MEPKLLBNBIJ___C_PANIIJBEIHF_OFFSET UNITYSDK_OFFSET(0x15DCB070)
#define MEPKLLBNBIJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15DCAF90)
#define MEPKLLBNBIJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15DCAFD0)

inline static constexpr unsigned int MEPKLLBNBIJ___c_TypeDefinitionIndex = 41942;

class MEPKLLBNBIJ___c : public ::System::Object
{
public:
	static ::System::Func_3<::MJBMECOPDFG*, ::System::Int32, ::System::Object*>** StaticGet___9__25_1()
	{
		return (::System::Func_3<::MJBMECOPDFG*, ::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MEPKLLBNBIJ___c_TypeDefinitionIndex)->GetStaticField(0x351B0);
	}
	static ::System::Func_2<::MJBMECOPDFG*, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*>** StaticGet___9__25_0()
	{
		return (::System::Func_2<::MJBMECOPDFG*, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(MEPKLLBNBIJ___c_TypeDefinitionIndex)->GetStaticField(0x351B8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MEPKLLBNBIJ___c_TypeDefinitionIndex)->GetStaticField(0x351C0);
	}
	static ::System::Func_2<::System::Object*, ::System::Int32>** StaticGet___9__25_3()
	{
		return (::System::Func_2<::System::Object*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MEPKLLBNBIJ___c_TypeDefinitionIndex)->GetStaticField(0x351C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEPKLLBNBIJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEPKLLBNBIJ___C__CTOR_OFFSET))(this);
	}

	::System::Int32 MMMNEFAIJMB(::System::Object* LHKAIBHLJFF)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MEPKLLBNBIJ___C_MMMNEFAIJMB_OFFSET))(this, LHKAIBHLJFF);
	}

	::System::Object* NKAOJPIIMBH(::MJBMECOPDFG* FMCHAOIGHHF, ::System::Int32 IPLPOKJCKKJ)
	{
		return ((::System::Object*(*)(::PVOID, ::MJBMECOPDFG*, ::System::Int32))((::PBYTE)hIl2Cpp + MEPKLLBNBIJ___C_NKAOJPIIMBH_OFFSET))(this, FMCHAOIGHHF, IPLPOKJCKKJ);
	}

	::System::Collections::Generic::IEnumerable_1<::System::Int32>* PANIIJBEIHF(::MJBMECOPDFG* FMCHAOIGHHF)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID, ::MJBMECOPDFG*))((::PBYTE)hIl2Cpp + MEPKLLBNBIJ___C_PANIIJBEIHF_OFFSET))(this, FMCHAOIGHHF);
	}
};
