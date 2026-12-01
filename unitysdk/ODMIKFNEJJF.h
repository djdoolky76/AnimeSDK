#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NFKOPHKLHHG.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/System/ValueTuple_2.h"

class BAAIFOCOGDJ;
class EGNDIFKPMLO;
class FJDHFOKIAAH;
class MJPHIMPPGOE;
class MLKBOLKEICN;
class NGFGIMINIEN;

#define ODMIKFNEJJF_BOECOBCJFML_OFFSET UNITYSDK_OFFSET(0x1E5F38B0)
#define ODMIKFNEJJF_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x1E5F3920)
#define ODMIKFNEJJF_DPMLDBGCCKG_OFFSET UNITYSDK_OFFSET(0x1E5F41C0)
#define ODMIKFNEJJF_HCOJFNAHCHD_OFFSET UNITYSDK_OFFSET(0x1E5F4100)
#define ODMIKFNEJJF_KEANJGFFMPL_OFFSET UNITYSDK_OFFSET(0x1E5F4370)
#define ODMIKFNEJJF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E5F4770)
#define ODMIKFNEJJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5F38C0)

inline static constexpr unsigned int ODMIKFNEJJF_TypeDefinitionIndex = 97185;

class ODMIKFNEJJF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Single>** StaticGet_ENOMAIDMFBE()
	{
		return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(ODMIKFNEJJF_TypeDefinitionIndex)->GetStaticField(0x55ED0);
	}
	static ::Il2CppArray<::System::Single>** StaticGet_CDGPMJNNGKL()
	{
		return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(ODMIKFNEJJF_TypeDefinitionIndex)->GetStaticField(0x55ED8);
	}
	static ::Il2CppArray<::System::Single>** StaticGet_KLLDDBNPECD()
	{
		return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(ODMIKFNEJJF_TypeDefinitionIndex)->GetStaticField(0x55EE0);
	}
	static ::Il2CppArray<::System::Single>** StaticGet_GOPNBDCDHAN()
	{
		return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(ODMIKFNEJJF_TypeDefinitionIndex)->GetStaticField(0x55EE8);
	}
	static ::Il2CppArray<::System::Single>** StaticGet_HPGCACKMBNH()
	{
		return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(ODMIKFNEJJF_TypeDefinitionIndex)->GetStaticField(0x55EF0);
	}
	static ::Il2CppArray<::System::Single>** StaticGet_MPAMMMHLAGH()
	{
		return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(ODMIKFNEJJF_TypeDefinitionIndex)->GetStaticField(0x55EF8);
	}
	static ::Il2CppArray<::System::Single>** StaticGet_GPKNOAMOHHF()
	{
		return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(ODMIKFNEJJF_TypeDefinitionIndex)->GetStaticField(0x55F00);
	}
	// static const ::System::Int32 BGNPAKABKHI = 0xC; // 0x0
	::EGNDIFKPMLO* JBNIBGBPDDK; // 0x10
	::FJDHFOKIAAH* OLANEHKLFBJ; // 0x18

	::System::Void _ctor(::FJDHFOKIAAH* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::FJDHFOKIAAH*))((::PBYTE)hIl2Cpp + ODMIKFNEJJF__CTOR_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ODMIKFNEJJF__CCTOR_OFFSET))();
	}

	::System::Int32 BOECOBCJFML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMIKFNEJJF_BOECOBCJFML_OFFSET))(this);
	}

	::System::Void CLGJDFILACJ(::System::Int32 CJNEFKDGCDC, ::NFKOPHKLHHG KDGLIEKCDJB, ::MLKBOLKEICN* GOFMHBMIAJO, ::BAAIFOCOGDJ* AENKGJDGGCL, ::MJPHIMPPGOE* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::NFKOPHKLHHG, ::MLKBOLKEICN*, ::BAAIFOCOGDJ*, ::MJPHIMPPGOE*))((::PBYTE)hIl2Cpp + ODMIKFNEJJF_CLGJDFILACJ_OFFSET))(this, CJNEFKDGCDC, KDGLIEKCDJB, GOFMHBMIAJO, AENKGJDGGCL, JFOCNGJBBPF);
	}

	static ::NNOEKNOENGH DPMLDBGCCKG(::System::Single PGBLDEMOAKH)
	{
		return ((::NNOEKNOENGH(*)(::System::Single))((::PBYTE)hIl2Cpp + ODMIKFNEJJF_DPMLDBGCCKG_OFFSET))(PGBLDEMOAKH);
	}

	::System::Boolean HCOJFNAHCHD(::NGFGIMINIEN* BLCJIDCNOJE)
	{
		return ((::System::Boolean(*)(::PVOID, ::NGFGIMINIEN*))((::PBYTE)hIl2Cpp + ODMIKFNEJJF_HCOJFNAHCHD_OFFSET))(this, BLCJIDCNOJE);
	}

	static ::System::ValueTuple_2<::Il2CppArray<::System::Single>*, ::System::Int32> KEANJGFFMPL(::System::Int32 MIEIJLHLDEK, ::System::Single FKPHKLGINCF)
	{
		return ((::System::ValueTuple_2<::Il2CppArray<::System::Single>*, ::System::Int32>(*)(::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + ODMIKFNEJJF_KEANJGFFMPL_OFFSET))(MIEIJLHLDEK, FKPHKLGINCF);
	}
};
