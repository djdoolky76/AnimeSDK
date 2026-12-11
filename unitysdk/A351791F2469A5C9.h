#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Serialization { class DefaultSerializationBinder; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define A351791F2469A5C9_F47DE275373152DB_OFFSET UNITYSDK_OFFSET(0xBBC2E30)
#define A351791F2469A5C9_FBA6DD709340F082_OFFSET UNITYSDK_OFFSET(0xBBC2B90)
#define A351791F2469A5C9__CCTOR_OFFSET UNITYSDK_OFFSET(0xBBC2CA0)
#define A351791F2469A5C9__CTOR_OFFSET UNITYSDK_OFFSET(0xBBC2E20)

inline static constexpr unsigned int A351791F2469A5C9_TypeDefinitionIndex = 10226;

class A351791F2469A5C9 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Type*>** StaticGet_EFC54674B312117D()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(A351791F2469A5C9_TypeDefinitionIndex)->GetStaticField(0xD048, 2);
	}
	static ::Newtonsoft::Json::Serialization::DefaultSerializationBinder** StaticGet_B56E9725D69B47B9()
	{
		return (::Newtonsoft::Json::Serialization::DefaultSerializationBinder**)Il2CppClass::FromTypeDefinitionIndex(A351791F2469A5C9_TypeDefinitionIndex)->GetStaticField(0xD050, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A351791F2469A5C9__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A351791F2469A5C9__CTOR_OFFSET))(this);
	}

	::System::Void FBA6DD709340F082(::System::Type* EA551702BF5D19D0, ::System::String*& FD2864F224645FB8, ::System::String*& F4332CE61B24CE2F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + A351791F2469A5C9_FBA6DD709340F082_OFFSET))(this, EA551702BF5D19D0, FD2864F224645FB8, F4332CE61B24CE2F);
	}

	::System::Type* F47DE275373152DB(::System::String* FD2864F224645FB8, ::System::String* F4332CE61B24CE2F)
	{
		return ((::System::Type*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A351791F2469A5C9_F47DE275373152DB_OFFSET))(this, FD2864F224645FB8, F4332CE61B24CE2F);
	}
};
