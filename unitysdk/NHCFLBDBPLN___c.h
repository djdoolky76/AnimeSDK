#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define NHCFLBDBPLN___C_JJBIFACFFPI_OFFSET UNITYSDK_OFFSET(0x132BA620)
#define NHCFLBDBPLN___C_LDAHDJNJJDE_OFFSET UNITYSDK_OFFSET(0x132BA710)
#define NHCFLBDBPLN___C_LHJCGKMAJDO_OFFSET UNITYSDK_OFFSET(0x132BA680)
#define NHCFLBDBPLN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x132BA5D0)
#define NHCFLBDBPLN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x132BA610)

inline static constexpr unsigned int NHCFLBDBPLN___c_TypeDefinitionIndex = 87357;

class NHCFLBDBPLN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NHCFLBDBPLN___c_TypeDefinitionIndex)->GetStaticField(0x37FF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHCFLBDBPLN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCFLBDBPLN___C__CTOR_OFFSET))(this);
	}

	::System::Boolean JJBIFACFFPI(::System::Int32 NLIGAOIEMNM, ::System::Int32 FKJFAOOCMMJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NHCFLBDBPLN___C_JJBIFACFFPI_OFFSET))(this, NLIGAOIEMNM, FKJFAOOCMMJ);
	}

	::System::Collections::Generic::IList_1<::System::Int32>* LHJCGKMAJDO()
	{
		return ((::System::Collections::Generic::IList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCFLBDBPLN___C_LHJCGKMAJDO_OFFSET))(this);
	}

	::System::String* LDAHDJNJJDE(::System::Int32 FKJFAOOCMMJ)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHCFLBDBPLN___C_LDAHDJNJJDE_OFFSET))(this, FKJFAOOCMMJ);
	}
};
