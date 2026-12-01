#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class EBCLJGKEICM;
class HMFKLNIKKFM;
class JCLOKDEPJPI;
namespace System { class Object; }
namespace System { class String; }
template <typename T> class GANPOKIFOBM_1;
template <typename T> class OFFOKECEPFF_1;

#define NHMLNAPIIMA_CAMJCPFGLIP_OFFSET UNITYSDK_OFFSET(0x15218AE0)
#define NHMLNAPIIMA_DHJPMBKDCDP_OFFSET UNITYSDK_OFFSET(0x15218200)
#define NHMLNAPIIMA_EJCLENHINLM_OFFSET UNITYSDK_OFFSET(0x15217DB0)
#define NHMLNAPIIMA_HLLOAEEKHMK_OFFSET UNITYSDK_OFFSET(0x15218710)
#define NHMLNAPIIMA_IDIFINPIPNH_OFFSET UNITYSDK_OFFSET(0x15218C80)
#define NHMLNAPIIMA_IOPKJBFNFEI_OFFSET UNITYSDK_OFFSET(0x152183A0)
#define NHMLNAPIIMA_JFEAGMIOIHD_OFFSET UNITYSDK_OFFSET(0x15218570)
#define NHMLNAPIIMA_MIGABOINGML_OFFSET UNITYSDK_OFFSET(0x15218060)
#define NHMLNAPIIMA_ODELNPPPOOG_OFFSET UNITYSDK_OFFSET(0x15218540)
#define NHMLNAPIIMA_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x152176F0)
#define NHMLNAPIIMA__CTOR_OFFSET UNITYSDK_OFFSET(0x15217D60)

inline static constexpr unsigned int NHMLNAPIIMA_TypeDefinitionIndex = 90318;

class NHMLNAPIIMA : public ::DPIOKDHLOJJ
{
public:
	::GANPOKIFOBM_1<::System::Boolean>* JBLDMICHJPJ; // 0x50
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x58
	::OFFOKECEPFF_1<::System::Object*>* FIHNHCPGEFD; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMLNAPIIMA__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + NHMLNAPIIMA_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* EJCLENHINLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMLNAPIIMA_EJCLENHINLM_OFFSET))(this);
	}

	::System::Boolean MIGABOINGML()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMLNAPIIMA_MIGABOINGML_OFFSET))(this);
	}

	::System::Boolean DHJPMBKDCDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMLNAPIIMA_DHJPMBKDCDP_OFFSET))(this);
	}

	::System::Boolean IOPKJBFNFEI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMLNAPIIMA_IOPKJBFNFEI_OFFSET))(this);
	}

	::System::Boolean ODELNPPPOOG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMLNAPIIMA_ODELNPPPOOG_OFFSET))(this);
	}

	::System::Boolean JFEAGMIOIHD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMLNAPIIMA_JFEAGMIOIHD_OFFSET))(this);
	}

	::System::Boolean HLLOAEEKHMK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMLNAPIIMA_HLLOAEEKHMK_OFFSET))(this);
	}

	::JCLOKDEPJPI* CAMJCPFGLIP()
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMLNAPIIMA_CAMJCPFGLIP_OFFSET))(this);
	}

	::System::Boolean IDIFINPIPNH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMLNAPIIMA_IDIFINPIPNH_OFFSET))(this);
	}
};
