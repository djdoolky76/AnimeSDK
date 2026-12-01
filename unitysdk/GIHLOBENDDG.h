#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PHPGGCEOHHO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GIHLOBENDDG_BALLEEKGNDJ_OFFSET UNITYSDK_OFFSET(0x17E12300)
#define GIHLOBENDDG_CJEHOAIGLPA_OFFSET UNITYSDK_OFFSET(0x17E11FF0)
#define GIHLOBENDDG_KGBKFAHEEGD_OFFSET UNITYSDK_OFFSET(0x17E12120)
#define GIHLOBENDDG__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E11F50)

inline static constexpr unsigned int GIHLOBENDDG_TypeDefinitionIndex = 46226;

class GIHLOBENDDG : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::PHPGGCEOHHO*>** StaticGet_DABBLAKDCII()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::PHPGGCEOHHO*>**)Il2CppClass::FromTypeDefinitionIndex(GIHLOBENDDG_TypeDefinitionIndex)->GetStaticField(0x50730);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIHLOBENDDG__CCTOR_OFFSET))();
	}

	static ::System::Void CJEHOAIGLPA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIHLOBENDDG_CJEHOAIGLPA_OFFSET))();
	}

	static ::System::Void KGBKFAHEEGD(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* BNNNLIMKAJG, ::System::Collections::Generic::List_1<::System::String*>* OCALLEOPBIO, ::System::Int32 LGKDABNIGNK)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GIHLOBENDDG_KGBKFAHEEGD_OFFSET))(BNNNLIMKAJG, OCALLEOPBIO, LGKDABNIGNK);
	}

	static ::PHPGGCEOHHO* BALLEEKGNDJ(::System::Int32 LGKDABNIGNK)
	{
		return ((::PHPGGCEOHHO*(*)(::System::Int32))((::PBYTE)hIl2Cpp + GIHLOBENDDG_BALLEEKGNDJ_OFFSET))(LGKDABNIGNK);
	}
};
