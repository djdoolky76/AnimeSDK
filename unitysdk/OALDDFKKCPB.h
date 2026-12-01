#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJDJCEGCIDI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OALDDFKKCPB_CLIGJCPKDGF_OFFSET UNITYSDK_OFFSET(0x1808D280)
#define OALDDFKKCPB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1808D040)
#define OALDDFKKCPB_EJIMALEACIB_OFFSET UNITYSDK_OFFSET(0x1808CED0)
#define OALDDFKKCPB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1808D270)
#define OALDDFKKCPB_KKDAGILEBEN_OFFSET UNITYSDK_OFFSET(0x1808D130)
#define OALDDFKKCPB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1808D030)
#define OALDDFKKCPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1808CEC0)

inline static constexpr unsigned int OALDDFKKCPB_TypeDefinitionIndex = 14337;

class OALDDFKKCPB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* LENCIFAPNJM; // 0x10
	::PJDJCEGCIDI PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 ELJMLJAMPNP; // 0x30
	::System::Boolean BCDMABAKPNN; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte FAENICJPIJI; // 0x37

	::System::Void _ctor(::PJDJCEGCIDI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PJDJCEGCIDI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OALDDFKKCPB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean EJIMALEACIB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OALDDFKKCPB_EJIMALEACIB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OALDDFKKCPB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OALDDFKKCPB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 KKDAGILEBEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OALDDFKKCPB_KKDAGILEBEN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OALDDFKKCPB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CLIGJCPKDGF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OALDDFKKCPB_CLIGJCPKDGF_OFFSET))(this);
	}
};
