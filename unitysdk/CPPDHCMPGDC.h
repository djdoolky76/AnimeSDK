#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class ConfigTurnback; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CPPDHCMPGDC_BCCHMGBPBDH_OFFSET UNITYSDK_OFFSET(0x16F6D430)
#define CPPDHCMPGDC_DDJBMHHJICH_OFFSET UNITYSDK_OFFSET(0x16F6D340)
#define CPPDHCMPGDC_FJCPHIMLIPH_OFFSET UNITYSDK_OFFSET(0x16F6D500)
#define CPPDHCMPGDC_HLAANGMEBJI_OFFSET UNITYSDK_OFFSET(0x16F6D4A0)
#define CPPDHCMPGDC_MAKEAAFHAEF_OFFSET UNITYSDK_OFFSET(0x16F6D490)
#define CPPDHCMPGDC__CTOR_OFFSET UNITYSDK_OFFSET(0x16F6D180)

inline static constexpr unsigned int CPPDHCMPGDC_TypeDefinitionIndex = 55763;

class CPPDHCMPGDC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* PEGNKDMJHDI; // 0x10
	::Il2CppArray<::UnityEngine::Vector3>* LNDPAHAPGKM; // 0x18
	::MoleMole::Config::ConfigTurnback* HBJOMBHDEDL; // 0x20
	::System::Int32 ONFEIKCPPNN; // 0x28
	::System::Int32 KLAPPEODCJD; // 0x2C
	::System::Boolean JJLMOLBHPPO; // 0x30

	::System::Void _ctor(::MoleMole::Config::ConfigTurnback* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTurnback*))((::PBYTE)hIl2Cpp + CPPDHCMPGDC__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void DDJBMHHJICH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPDHCMPGDC_DDJBMHHJICH_OFFSET))(this);
	}

	static ::CPPDHCMPGDC* BCCHMGBPBDH()
	{
		return ((::CPPDHCMPGDC*(*)())((::PBYTE)hIl2Cpp + CPPDHCMPGDC_BCCHMGBPBDH_OFFSET))();
	}

	::System::Int32 MAKEAAFHAEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPDHCMPGDC_MAKEAAFHAEF_OFFSET))(this);
	}

	::System::Boolean HLAANGMEBJI(::System::Int32 NCAFAHMHCOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CPPDHCMPGDC_HLAANGMEBJI_OFFSET))(this, NCAFAHMHCOI);
	}

	::System::Void FJCPHIMLIPH(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CPPDHCMPGDC_FJCPHIMLIPH_OFFSET))(this, HNKPIJBBEMN);
	}
};
