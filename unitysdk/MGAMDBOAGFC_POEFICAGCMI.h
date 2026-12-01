#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MGAMDBOAGFC;
class PEGDCPBBFHD;
namespace System { class Action; }
namespace System { class Exception; }
namespace System { template <typename T> class Action_1; }

#define MGAMDBOAGFC_POEFICAGCMI_CCJIKGJFNNF_OFFSET UNITYSDK_OFFSET(0x1D9F4DE0)
#define MGAMDBOAGFC_POEFICAGCMI_DIJAAPIOFAA_OFFSET UNITYSDK_OFFSET(0x1D9F4DB0)
#define MGAMDBOAGFC_POEFICAGCMI_EBIBMNJJMNA_OFFSET UNITYSDK_OFFSET(0x1D9F4D80)
#define MGAMDBOAGFC_POEFICAGCMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9F4D70)

inline static constexpr unsigned int MGAMDBOAGFC_POEFICAGCMI_TypeDefinitionIndex = 60736;

class MGAMDBOAGFC_POEFICAGCMI : public ::System::Object
{
public:
	::System::Action* CCGLIINOLOE; // 0x10
	::Il2CppArray<::System::Single>* DFIICEFONJO; // 0x18
	::MGAMDBOAGFC* NNLEPGMGGFI; // 0x20
	::System::Action_1<::System::Exception*>* GDOGEABLGGD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_POEFICAGCMI__CTOR_OFFSET))(this);
	}

	::System::Void EBIBMNJJMNA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_POEFICAGCMI_EBIBMNJJMNA_OFFSET))(this);
	}

	::System::Void DIJAAPIOFAA(::System::Exception* MEGOHELLPMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_POEFICAGCMI_DIJAAPIOFAA_OFFSET))(this, MEGOHELLPMP);
	}

	::System::Void CCJIKGJFNNF(::PEGDCPBBFHD* HLNCPHGCEDL, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::PEGDCPBBFHD*, ::System::Int32))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_POEFICAGCMI_CCJIKGJFNNF_OFFSET))(this, HLNCPHGCEDL, BIOCAHKFBAA);
	}
};
