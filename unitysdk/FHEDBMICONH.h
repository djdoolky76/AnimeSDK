#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
class OGFMDECPHMO;
namespace System { class Object; }
namespace System { class String; }
template <typename T> class OFFOKECEPFF_1;

#define FHEDBMICONH_DHJPMBKDCDP_OFFSET UNITYSDK_OFFSET(0x19875CA0)
#define FHEDBMICONH_EJCLENHINLM_OFFSET UNITYSDK_OFFSET(0x19875A80)
#define FHEDBMICONH_HLLOAEEKHMK_OFFSET UNITYSDK_OFFSET(0x198755F0)
#define FHEDBMICONH_IDIFINPIPNH_OFFSET UNITYSDK_OFFSET(0x198754F0)
#define FHEDBMICONH_IDPJBKKBBMD_OFFSET UNITYSDK_OFFSET(0x19875B80)
#define FHEDBMICONH_IOPKJBFNFEI_OFFSET UNITYSDK_OFFSET(0x198757C0)
#define FHEDBMICONH_MIGABOINGML_OFFSET UNITYSDK_OFFSET(0x198758C0)
#define FHEDBMICONH_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x19875030)
#define FHEDBMICONH__CTOR_OFFSET UNITYSDK_OFFSET(0x198754A0)

inline static constexpr unsigned int FHEDBMICONH_TypeDefinitionIndex = 89149;

class FHEDBMICONH : public ::DPIOKDHLOJJ
{
public:
	::OFFOKECEPFF_1<::System::Object*>* DFDDPGJGCFF; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHEDBMICONH__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + FHEDBMICONH_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Boolean IDIFINPIPNH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FHEDBMICONH_IDIFINPIPNH_OFFSET))(this);
	}

	::System::Boolean HLLOAEEKHMK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FHEDBMICONH_HLLOAEEKHMK_OFFSET))(this);
	}

	::System::Boolean IOPKJBFNFEI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FHEDBMICONH_IOPKJBFNFEI_OFFSET))(this);
	}

	::System::String* MIGABOINGML()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHEDBMICONH_MIGABOINGML_OFFSET))(this);
	}

	::System::String* EJCLENHINLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHEDBMICONH_EJCLENHINLM_OFFSET))(this);
	}

	::OGFMDECPHMO* IDPJBKKBBMD()
	{
		return ((::OGFMDECPHMO*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHEDBMICONH_IDPJBKKBBMD_OFFSET))(this);
	}

	::System::String* DHJPMBKDCDP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHEDBMICONH_DHJPMBKDCDP_OFFSET))(this);
	}
};
