#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

class HDCGNLPEIIH;
class LLCDNGJDBDO;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JGFOOMJBLLK_BPEBPJHDNOI_OFFSET UNITYSDK_OFFSET(0x1786F780)
#define JGFOOMJBLLK_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x1786F450)
#define JGFOOMJBLLK_DDAAMHFDIBD_OFFSET UNITYSDK_OFFSET(0x1786F400)
#define JGFOOMJBLLK_KOEODDBHPGC_OFFSET UNITYSDK_OFFSET(0x1786F520)
#define JGFOOMJBLLK_MAMOLFBCAAK_OFFSET UNITYSDK_OFFSET(0x1786F4E0)
#define JGFOOMJBLLK_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x1786F6F0)
#define JGFOOMJBLLK_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x1786F330)
#define JGFOOMJBLLK_ONSTART_OFFSET UNITYSDK_OFFSET(0x1786F2F0)
#define JGFOOMJBLLK__CTOR_OFFSET UNITYSDK_OFFSET(0x1786F370)

inline static constexpr unsigned int JGFOOMJBLLK_TypeDefinitionIndex = 58758;

class JGFOOMJBLLK : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::HDCGNLPEIIH*>*>* FENDBNBCNPN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFOOMJBLLK__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFOOMJBLLK_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFOOMJBLLK_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Boolean DDAAMHFDIBD(::LLCDNGJDBDO* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + JGFOOMJBLLK_DDAAMHFDIBD_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFOOMJBLLK_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::HDCGNLPEIIH*>*>* MAMOLFBCAAK()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::HDCGNLPEIIH*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFOOMJBLLK_MAMOLFBCAAK_OFFSET))(this);
	}

	::System::Void KOEODDBHPGC(::System::Int32 GJAIDBBKNBF, ::HDCGNLPEIIH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::HDCGNLPEIIH*))((::PBYTE)hIl2Cpp + JGFOOMJBLLK_KOEODDBHPGC_OFFSET))(this, GJAIDBBKNBF, PHHDCIKMJBO);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFOOMJBLLK_MHJLNELDCEP_OFFSET))(this);
	}

	::System::Void BPEBPJHDNOI(::System::Int32 GJAIDBBKNBF, ::HDCGNLPEIIH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::HDCGNLPEIIH*))((::PBYTE)hIl2Cpp + JGFOOMJBLLK_BPEBPJHDNOI_OFFSET))(this, GJAIDBBKNBF, PHHDCIKMJBO);
	}
};
