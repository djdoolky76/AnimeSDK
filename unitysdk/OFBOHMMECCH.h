#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDPJKADOHDN.h"

class LPGMMJKJPBB;
namespace System { template <typename T> class Action_1; }

#define OFBOHMMECCH_AAHDGBLKOLM_OFFSET UNITYSDK_OFFSET(0x150341B0)
#define OFBOHMMECCH_HAOAJMINHFE_OFFSET UNITYSDK_OFFSET(0x15034400)
#define OFBOHMMECCH_HKNFKOCEMMP_OFFSET UNITYSDK_OFFSET(0x150343B0)
#define OFBOHMMECCH_KIGENJMCHEJ_OFFSET UNITYSDK_OFFSET(0x15034490)
#define OFBOHMMECCH_NIIIDJENMLA_OFFSET UNITYSDK_OFFSET(0x15034230)
#define OFBOHMMECCH_PMMGFHIBOKF_OFFSET UNITYSDK_OFFSET(0x15034360)
#define OFBOHMMECCH__CTOR_OFFSET UNITYSDK_OFFSET(0x150341A0)

inline static constexpr unsigned int OFBOHMMECCH_TypeDefinitionIndex = 77690;

class OFBOHMMECCH : public ::IDPJKADOHDN
{
public:
	::System::Action_1<::System::Boolean>* BJCIIJIGGMF; // 0x30

	::System::Void _ctor(::LPGMMJKJPBB* LANIKGGLPLJ)
	{
		return ((::System::Void(*)(::PVOID, ::LPGMMJKJPBB*))((::PBYTE)hIl2Cpp + OFBOHMMECCH__CTOR_OFFSET))(this, LANIKGGLPLJ);
	}

	::System::Void AAHDGBLKOLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBOHMMECCH_AAHDGBLKOLM_OFFSET))(this);
	}

	::System::Void PMMGFHIBOKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBOHMMECCH_PMMGFHIBOKF_OFFSET))(this);
	}

	::System::Void HKNFKOCEMMP(::System::Action_1<::System::Boolean>* JIIABCNBHNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + OFBOHMMECCH_HKNFKOCEMMP_OFFSET))(this, JIIABCNBHNL);
	}

	::System::Void NIIIDJENMLA(::System::Boolean HENNIGIPMHJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OFBOHMMECCH_NIIIDJENMLA_OFFSET))(this, HENNIGIPMHJ);
	}

	::System::Void HAOAJMINHFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBOHMMECCH_HAOAJMINHFE_OFFSET))(this);
	}

	::System::Void KIGENJMCHEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBOHMMECCH_KIGENJMCHEJ_OFFSET))(this);
	}
};
