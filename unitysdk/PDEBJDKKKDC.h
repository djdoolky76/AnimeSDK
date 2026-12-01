#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class PPKKPJGJIFN;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PDEBJDKKKDC_LPCEEDPIFPG_1_OFFSET UNITYSDK_OFFSET(0x195962B0)
#define PDEBJDKKKDC_LPCEEDPIFPG_OFFSET UNITYSDK_OFFSET(0x19596160)

inline static constexpr unsigned int PDEBJDKKKDC_TypeDefinitionIndex = 49922;

class PDEBJDKKKDC : public ::System::Object
{
public:
	static ::System::ValueTuple_2<::System::Boolean, ::System::String*> LPCEEDPIFPG(::System::String*& FALGJBEDEKP, ::System::Boolean HNHCEIJCIFH, ::System::Action_1<::PPKKPJGJIFN*>* GEHHBHGKLNM)
	{
		return ((::System::ValueTuple_2<::System::Boolean, ::System::String*>(*)(::System::String*&, ::System::Boolean, ::System::Action_1<::PPKKPJGJIFN*>*))((::PBYTE)hIl2Cpp + PDEBJDKKKDC_LPCEEDPIFPG_OFFSET))(FALGJBEDEKP, HNHCEIJCIFH, GEHHBHGKLNM);
	}

	static ::System::ValueTuple_2<::System::Boolean, ::System::String*> LPCEEDPIFPG_1(::System::String*& FALGJBEDEKP, ::System::Boolean HNHCEIJCIFH, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Action_1<::PPKKPJGJIFN*>* GEHHBHGKLNM)
	{
		return ((::System::ValueTuple_2<::System::Boolean, ::System::String*>(*)(::System::String*&, ::System::Boolean, ::MoleMole::Battle::Entity*, ::System::Action_1<::PPKKPJGJIFN*>*))((::PBYTE)hIl2Cpp + PDEBJDKKKDC_LPCEEDPIFPG_1_OFFSET))(FALGJBEDEKP, HNHCEIJCIFH, GKLLGGAELNG, GEHHBHGKLNM);
	}
};
