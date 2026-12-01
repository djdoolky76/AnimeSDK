#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGKABEHCFMC_PMENLBFEGGF.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/KEFKHHMPAAK.h"

class BIOLJONLDCK_MDFDEGFHNDC;
class DGKABEHCFMC;
class FBHGBBPGIDE;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DGKABEHCFMC_CLCKMBFJPPJ_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x16FA5830)
#define DGKABEHCFMC_CLCKMBFJPPJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16FA57F0)
#define DGKABEHCFMC_CLCKMBFJPPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16FA5C60)

inline static constexpr unsigned int DGKABEHCFMC_CLCKMBFJPPJ_TypeDefinitionIndex = 67477;

class DGKABEHCFMC_CLCKMBFJPPJ : public ::DGKABEHCFMC_PMENLBFEGGF
{
public:
	// static const ::System::String* DGOGOFCCDOI; // 0x0
	::BIOLJONLDCK_MDFDEGFHNDC* OFBPAKBGPOJ; // 0x60
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* HHEEBKLFAGK; // 0x68
	::System::Int32 HLFIONBJBPJ; // 0x70
	::UnityEngine::Color JPJMBGOGIFG; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKABEHCFMC_CLCKMBFJPPJ__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKABEHCFMC_CLCKMBFJPPJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void MIGGKCKPLPP(::DGKABEHCFMC* NLIGAOIEMNM, ::KEFKHHMPAAK& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::DGKABEHCFMC*, ::KEFKHHMPAAK&))((::PBYTE)hIl2Cpp + DGKABEHCFMC_CLCKMBFJPPJ_MIGGKCKPLPP_OFFSET))(this, NLIGAOIEMNM, JFOCNGJBBPF);
	}
};
