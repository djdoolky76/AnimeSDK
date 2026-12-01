#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MFADKANMGKI;
namespace System { template <typename T> class Comparison_1; }

#define NFINEJGEGJM___C_MLCICHLGLFM_OFFSET UNITYSDK_OFFSET(0x16F05F60)
#define NFINEJGEGJM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16F05F10)
#define NFINEJGEGJM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16F05F50)

inline static constexpr unsigned int NFINEJGEGJM___c_TypeDefinitionIndex = 49415;

class NFINEJGEGJM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NFINEJGEGJM___c_TypeDefinitionIndex)->GetStaticField(0x37E40);
	}
	static ::System::Comparison_1<::MFADKANMGKI*>** StaticGet___9__16_0()
	{
		return (::System::Comparison_1<::MFADKANMGKI*>**)Il2CppClass::FromTypeDefinitionIndex(NFINEJGEGJM___c_TypeDefinitionIndex)->GetStaticField(0x37E48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NFINEJGEGJM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFINEJGEGJM___C__CTOR_OFFSET))(this);
	}

	::System::Int32 MLCICHLGLFM(::MFADKANMGKI* CLNKAKKJGIA, ::MFADKANMGKI* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::MFADKANMGKI*, ::MFADKANMGKI*))((::PBYTE)hIl2Cpp + NFINEJGEGJM___C_MLCICHLGLFM_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
