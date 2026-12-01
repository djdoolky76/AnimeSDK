#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBFOGCLIHLL.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IComparer_1; }

#define KCFFCKCDBGD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B40880)

inline static constexpr unsigned int KCFFCKCDBGD_TypeDefinitionIndex = 90974;

class KCFFCKCDBGD : public ::System::Object
{
public:
	static ::System::Collections::Generic::IComparer_1<::FBFOGCLIHLL>** StaticGet_NAHPAFPMDJH()
	{
		return (::System::Collections::Generic::IComparer_1<::FBFOGCLIHLL>**)Il2CppClass::FromTypeDefinitionIndex(KCFFCKCDBGD_TypeDefinitionIndex)->GetStaticField(0x34AB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCFFCKCDBGD__CCTOR_OFFSET))();
	}
};
