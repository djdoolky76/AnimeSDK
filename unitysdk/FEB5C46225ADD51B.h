#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FEB5C46225ADD51B__CCTOR_OFFSET UNITYSDK_OFFSET(0xADC05E0)

inline static constexpr unsigned int FEB5C46225ADD51B_TypeDefinitionIndex = 5225;

class FEB5C46225ADD51B : public ::System::Object
{
public:
	static ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>** StaticGet_FBAA7471948208B1()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FEB5C46225ADD51B_TypeDefinitionIndex)->GetStaticField(0xB3A8, 2);
	}
	// static const ::System::UInt32 ADC26F6051293581 = 0x2AF9; // 0x0
	// static const ::System::UInt32 F346FEB3AB1F27CD = 0x2AFA; // 0x0
	// static const ::System::UInt32 FB27851C3CBB5F56 = 0x2AFB; // 0x0
	// static const ::System::UInt32 E5027932FCB45682 = 0x2AFC; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEB5C46225ADD51B__CCTOR_OFFSET))();
	}
};
