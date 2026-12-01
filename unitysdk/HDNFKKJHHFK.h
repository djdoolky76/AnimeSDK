#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIGHCBALHCG.h"
#include "unitysdk/PEJJCFPKIOK.h"
#include "unitysdk/PMAHIIAKADC_1.h"
#include "unitysdk/System/Object.h"

namespace System { class Random; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Diagnostics { class Stopwatch; }

#define HDNFKKJHHFK_BOCCFMPNMAM_OFFSET UNITYSDK_OFFSET(0x16882BB0)
#define HDNFKKJHHFK_ENBCAIPLHCL_OFFSET UNITYSDK_OFFSET(0x16882EC0)
#define HDNFKKJHHFK_FOPDGKKEEOL_OFFSET UNITYSDK_OFFSET(0x16882EE0)
#define HDNFKKJHHFK_HAJAPGHJCHF_OFFSET UNITYSDK_OFFSET(0x16882B30)
#define HDNFKKJHHFK_IMHLFOIOCAM_OFFSET UNITYSDK_OFFSET(0x16883070)
#define HDNFKKJHHFK__CTOR_OFFSET UNITYSDK_OFFSET(0x16882970)

inline static constexpr unsigned int HDNFKKJHHFK_TypeDefinitionIndex = 50122;

class HDNFKKJHHFK : public ::System::Object
{
public:
	::PMAHIIAKADC_1<::System::Byte> OGBBKDGKNJI; // 0x10
	::System::Byte _padding0[0x8];
	::System::Diagnostics::Stopwatch* JGKAGIDKJLC; // 0x20
	::System::Random* EOGEMOBKLOH; // 0x28
	::System::Collections::Generic::Queue_1<::PEJJCFPKIOK>* DCHBIBHDKDI; // 0x30
	::NIGHCBALHCG EIGPDJJJJJM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDNFKKJHHFK__CTOR_OFFSET))(this);
	}

	::System::Boolean HAJAPGHJCHF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDNFKKJHHFK_HAJAPGHJCHF_OFFSET))(this);
	}

	::System::Boolean BOCCFMPNMAM(::Il2CppArray<::System::Byte>* EBKGGGDEHMD, ::System::Int32 FEFLDILBLMD, ::System::Int32 NIHLFKBKNAP, ::System::Int32 PHDHOOOJAEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HDNFKKJHHFK_BOCCFMPNMAM_OFFSET))(this, EBKGGGDEHMD, FEFLDILBLMD, NIHLFKBKNAP, PHDHOOOJAEB);
	}

	::System::Int32 FOPDGKKEEOL(::Il2CppArray<::System::Byte>* EBKGGGDEHMD, ::System::Int32 FEFLDILBLMD, ::System::Int32 NIHLFKBKNAP)
	{
		return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HDNFKKJHHFK_FOPDGKKEEOL_OFFSET))(this, EBKGGGDEHMD, FEFLDILBLMD, NIHLFKBKNAP);
	}

	::System::Boolean IMHLFOIOCAM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDNFKKJHHFK_IMHLFOIOCAM_OFFSET))(this);
	}

	::System::Int64 ENBCAIPLHCL()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + HDNFKKJHHFK_ENBCAIPLHCL_OFFSET))(this);
	}
};
