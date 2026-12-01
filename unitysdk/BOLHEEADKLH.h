#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HHLADJCJFKN;
class OACMIDCLNMD;
namespace System::Collections::Generic { template <typename T> class SortedSet_1; }

#define BOLHEEADKLH_BAGMPDNGJCL_OFFSET UNITYSDK_OFFSET(0x1835A160)
#define BOLHEEADKLH_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1835A3E0)
#define BOLHEEADKLH_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x1835A380)
#define BOLHEEADKLH_HCKIACPGHAH_OFFSET UNITYSDK_OFFSET(0x18359FE0)
#define BOLHEEADKLH_NADMMLIDODN_OFFSET UNITYSDK_OFFSET(0x1835A6B0)
#define BOLHEEADKLH__CTOR_OFFSET UNITYSDK_OFFSET(0x18359F30)

inline static constexpr unsigned int BOLHEEADKLH_TypeDefinitionIndex = 73859;

class BOLHEEADKLH : public ::System::Object
{
public:
	::HHLADJCJFKN* IMGOFMBEJCI; // 0x10
	::System::Collections::Generic::SortedSet_1<::HHLADJCJFKN*>* PMGHNODCAOG; // 0x18
	::OACMIDCLNMD* NKABKJOCIAJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOLHEEADKLH__CTOR_OFFSET))(this);
	}

	::HHLADJCJFKN* HCKIACPGHAH()
	{
		return ((::HHLADJCJFKN*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOLHEEADKLH_HCKIACPGHAH_OFFSET))(this);
	}

	::System::Void BAGMPDNGJCL(::HHLADJCJFKN* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::HHLADJCJFKN*))((::PBYTE)hIl2Cpp + BOLHEEADKLH_BAGMPDNGJCL_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOLHEEADKLH_DCPBKDONDPA_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOLHEEADKLH_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void NADMMLIDODN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOLHEEADKLH_NADMMLIDODN_OFFSET))(this);
	}
};
