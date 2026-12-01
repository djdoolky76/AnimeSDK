#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHKPCOOKGPO_ACFMAMHOHDN_OFFSET UNITYSDK_OFFSET(0x20E9CD00)
#define CHKPCOOKGPO_AJPGPEJOKPO_OFFSET UNITYSDK_OFFSET(0x20E9CCE0)
#define CHKPCOOKGPO_BMEOMKNLBOG_OFFSET UNITYSDK_OFFSET(0x20E9CB10)
#define CHKPCOOKGPO_CDJBPGGCEDH_OFFSET UNITYSDK_OFFSET(0x20E9CD60)
#define CHKPCOOKGPO_EJECPNHGNJB_OFFSET UNITYSDK_OFFSET(0x20E9CB40)
#define CHKPCOOKGPO_ENBCPJCLNEL_OFFSET UNITYSDK_OFFSET(0x20E9CCD0)
#define CHKPCOOKGPO_FINALIZE_OFFSET UNITYSDK_OFFSET(0x20E9CB00)
#define CHKPCOOKGPO_FOOBGBIOBHC_OFFSET UNITYSDK_OFFSET(0x20E9CB20)
#define CHKPCOOKGPO_HAJCJMPCOFM_OFFSET UNITYSDK_OFFSET(0x20E9CCC0)
#define CHKPCOOKGPO_IHGNHJOEBLF_OFFSET UNITYSDK_OFFSET(0x20E9CCA0)
#define CHKPCOOKGPO_KGNOCLMIDNH_OFFSET UNITYSDK_OFFSET(0x20E9CCB0)
#define CHKPCOOKGPO_KPAMFHAIABC_OFFSET UNITYSDK_OFFSET(0x20E9CDD0)
#define CHKPCOOKGPO_OCMNLLGCCJL_OFFSET UNITYSDK_OFFSET(0x20E9CB30)
#define CHKPCOOKGPO_OPAJJNJDGCH_OFFSET UNITYSDK_OFFSET(0x20E9CD50)
#define CHKPCOOKGPO__CTOR_OFFSET UNITYSDK_OFFSET(0x20E9CCF0)

inline static constexpr unsigned int CHKPCOOKGPO_TypeDefinitionIndex = 18705;

class CHKPCOOKGPO : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_DLDNDKBAALL()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CHKPCOOKGPO_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	::System::Byte ODFDLDNHHOP; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 BJFDLNJMPDG; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKPCOOKGPO__CTOR_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKPCOOKGPO_FINALIZE_OFFSET))(this);
	}

	::System::Boolean BMEOMKNLBOG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKPCOOKGPO_BMEOMKNLBOG_OFFSET))(this);
	}

	::System::Void FOOBGBIOBHC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHKPCOOKGPO_FOOBGBIOBHC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean OCMNLLGCCJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKPCOOKGPO_OCMNLLGCCJL_OFFSET))(this);
	}

	::System::Void EJECPNHGNJB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHKPCOOKGPO_EJECPNHGNJB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean KGNOCLMIDNH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKPCOOKGPO_KGNOCLMIDNH_OFFSET))(this);
	}

	::System::Void HAJCJMPCOFM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHKPCOOKGPO_HAJCJMPCOFM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean ENBCPJCLNEL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKPCOOKGPO_ENBCPJCLNEL_OFFSET))(this);
	}

	::System::Void AJPGPEJOKPO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHKPCOOKGPO_AJPGPEJOKPO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean IHGNHJOEBLF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKPCOOKGPO_IHGNHJOEBLF_OFFSET))(this);
	}

	::System::Void ACFMAMHOHDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKPCOOKGPO_ACFMAMHOHDN_OFFSET))(this);
	}

	::System::Void OPAJJNJDGCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKPCOOKGPO_OPAJJNJDGCH_OFFSET))(this);
	}

	static ::System::Boolean CDJBPGGCEDH()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CHKPCOOKGPO_CDJBPGGCEDH_OFFSET))();
	}

	::System::Void KPAMFHAIABC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKPCOOKGPO_KPAMFHAIABC_OFFSET))(this);
	}
};
