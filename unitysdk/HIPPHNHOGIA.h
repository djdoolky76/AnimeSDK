#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDMMEPKGPHH.h"
#include "unitysdk/System/Object.h"

class ANGDGHALPMF;
namespace System { class String; }

#define HIPPHNHOGIA__CTOR_OFFSET UNITYSDK_OFFSET(0x19CDCEC0)

inline static constexpr unsigned int HIPPHNHOGIA_TypeDefinitionIndex = 91769;

class HIPPHNHOGIA : public ::System::Object
{
public:
	::System::String* AHOGMINPFHL; // 0x10
	::ANGDGHALPMF* NMPENJPAIFG; // 0x18
	::Il2CppArray<::NDMMEPKGPHH>* KKANCGOAHLH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIPPHNHOGIA__CTOR_OFFSET))(this);
	}
};
