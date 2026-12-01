#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerable; }
template <typename T> class GANPOKIFOBM_1;
template <typename T> class OFFOKECEPFF_1;

#define PEFFGCCLBCF_CAMJCPFGLIP_OFFSET UNITYSDK_OFFSET(0x1C5F1E60)
#define PEFFGCCLBCF_EJCLENHINLM_OFFSET UNITYSDK_OFFSET(0x1C5F20A0)
#define PEFFGCCLBCF_HLLOAEEKHMK_OFFSET UNITYSDK_OFFSET(0x1C5F1990)
#define PEFFGCCLBCF_IDIFINPIPNH_OFFSET UNITYSDK_OFFSET(0x1C5F1940)
#define PEFFGCCLBCF_IOPKJBFNFEI_OFFSET UNITYSDK_OFFSET(0x1C5F15B0)
#define PEFFGCCLBCF_JFEAGMIOIHD_OFFSET UNITYSDK_OFFSET(0x1C5F1580)
#define PEFFGCCLBCF_MIGABOINGML_OFFSET UNITYSDK_OFFSET(0x1C5F20C0)
#define PEFFGCCLBCF_ODELNPPPOOG_OFFSET UNITYSDK_OFFSET(0x1C5F1910)
#define PEFFGCCLBCF_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1C5F0E40)
#define PEFFGCCLBCF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5F1530)

inline static constexpr unsigned int PEFFGCCLBCF_TypeDefinitionIndex = 85648;

class PEFFGCCLBCF : public ::DPIOKDHLOJJ
{
public:
	::GANPOKIFOBM_1<::System::Int32>* MNCAAJLPLPP; // 0x50
	::GANPOKIFOBM_1<::System::Int32>* AOIJFOLEGGJ; // 0x58
	::OFFOKECEPFF_1<::System::Object*>* EIDDPLJIAHD; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFFGCCLBCF__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + PEFFGCCLBCF_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Boolean JFEAGMIOIHD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFFGCCLBCF_JFEAGMIOIHD_OFFSET))(this);
	}

	::System::Int32 IOPKJBFNFEI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFFGCCLBCF_IOPKJBFNFEI_OFFSET))(this);
	}

	::System::Boolean ODELNPPPOOG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFFGCCLBCF_ODELNPPPOOG_OFFSET))(this);
	}

	::System::Boolean IDIFINPIPNH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFFGCCLBCF_IDIFINPIPNH_OFFSET))(this);
	}

	::System::Int32 HLLOAEEKHMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFFGCCLBCF_HLLOAEEKHMK_OFFSET))(this);
	}

	::System::Collections::IEnumerable* CAMJCPFGLIP()
	{
		return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFFGCCLBCF_CAMJCPFGLIP_OFFSET))(this);
	}

	::System::Void EJCLENHINLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFFGCCLBCF_EJCLENHINLM_OFFSET))(this);
	}

	::System::String* MIGABOINGML()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFFGCCLBCF_MIGABOINGML_OFFSET))(this);
	}
};
