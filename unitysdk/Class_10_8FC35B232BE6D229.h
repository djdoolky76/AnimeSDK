#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_10_8FC35B232BE6D229_CGHIFLPNBPN_OFFSET UNITYSDK_OFFSET(0x15EC3D30)
#define CLASS_10_8FC35B232BE6D229_DANIOOBJPEO_OFFSET UNITYSDK_OFFSET(0x15EC3AC0)
#define CLASS_10_8FC35B232BE6D229_JMMEPNPHHJE_OFFSET UNITYSDK_OFFSET(0x15EC3CD0)
#define CLASS_10_8FC35B232BE6D229_METHOD_3_OFFSET UNITYSDK_OFFSET(0x15EC3B10)
#define CLASS_10_8FC35B232BE6D229_NGMKIKOKONJ_OFFSET UNITYSDK_OFFSET(0x15EC3850)
#define CLASS_10_8FC35B232BE6D229_PPJALMCBHBL_OFFSET UNITYSDK_OFFSET(0x15EC4600)
#define CLASS_10_8FC35B232BE6D229__CCTOR_OFFSET UNITYSDK_OFFSET(0x15EC3830)
#define CLASS_10_8FC35B232BE6D229__CTOR_OFFSET UNITYSDK_OFFSET(0x15EC37C0)

inline static constexpr unsigned int Class_10_8FC35B232BE6D229_TypeDefinitionIndex = 57761;

class Class_10_8FC35B232BE6D229 : public ::System::Object
{
public:
	static ::System::UInt64* StaticGet_Field_0()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(Class_10_8FC35B232BE6D229_TypeDefinitionIndex)->GetStaticField(0xB510);
	}
	static ::System::Int32* StaticGet_MHFDONKCKFL()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Class_10_8FC35B232BE6D229_TypeDefinitionIndex)->GetStaticField(0xB518);
	}
	static ::System::Int32* StaticGet_BDICKLONHJF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Class_10_8FC35B232BE6D229_TypeDefinitionIndex)->GetStaticField(0xB51C);
	}
	::Il2CppArray<::System::UInt64>* GBCDBKBBMHL; // 0x10
	::System::Int32 IGDADEKCFMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_10_8FC35B232BE6D229__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLASS_10_8FC35B232BE6D229__CCTOR_OFFSET))();
	}

	::System::Void NGMKIKOKONJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_10_8FC35B232BE6D229_NGMKIKOKONJ_OFFSET))(this);
	}

	::System::Void Method_3(::System::UInt64 JOEMPAKFFNM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + CLASS_10_8FC35B232BE6D229_METHOD_3_OFFSET))(this, JOEMPAKFFNM);
	}

	static ::System::UInt32 JMMEPNPHHJE(::System::UInt32 ONFHHJELJBN, ::System::UInt32 CGPFJEDKJNH)
	{
		return ((::System::UInt32(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CLASS_10_8FC35B232BE6D229_JMMEPNPHHJE_OFFSET))(ONFHHJELJBN, CGPFJEDKJNH);
	}

	static ::System::UInt64 DANIOOBJPEO(::System::UInt64 NEKIBNPPKCH)
	{
		return ((::System::UInt64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + CLASS_10_8FC35B232BE6D229_DANIOOBJPEO_OFFSET))(NEKIBNPPKCH);
	}

	::System::UInt64 CGHIFLPNBPN()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_10_8FC35B232BE6D229_CGHIFLPNBPN_OFFSET))(this);
	}

	::System::Void PPJALMCBHBL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_10_8FC35B232BE6D229_PPJALMCBHBL_OFFSET))(this);
	}
};
