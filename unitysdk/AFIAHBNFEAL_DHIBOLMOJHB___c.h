#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define AFIAHBNFEAL_DHIBOLMOJHB___C_DPAEJCKOOJD_OFFSET UNITYSDK_OFFSET(0x2150E3D0)
#define AFIAHBNFEAL_DHIBOLMOJHB___C_LGPEGIDANPB_OFFSET UNITYSDK_OFFSET(0x2150E320)
#define AFIAHBNFEAL_DHIBOLMOJHB___C_PLFIENAFEGH_OFFSET UNITYSDK_OFFSET(0x2150E310)
#define AFIAHBNFEAL_DHIBOLMOJHB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x2150E2C0)
#define AFIAHBNFEAL_DHIBOLMOJHB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x2150E300)

inline static constexpr unsigned int AFIAHBNFEAL_DHIBOLMOJHB___c_TypeDefinitionIndex = 29067;

class AFIAHBNFEAL_DHIBOLMOJHB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AFIAHBNFEAL_DHIBOLMOJHB___c_TypeDefinitionIndex)->GetStaticField(0x26900);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AFIAHBNFEAL_DHIBOLMOJHB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIAHBNFEAL_DHIBOLMOJHB___C__CTOR_OFFSET))(this);
	}

	::System::String* PLFIENAFEGH(::System::String* ONFHHJELJBN, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* HDJMHIKMGCD)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AFIAHBNFEAL_DHIBOLMOJHB___C_PLFIENAFEGH_OFFSET))(this, ONFHHJELJBN, HDJMHIKMGCD);
	}

	::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*> LGPEGIDANPB(::System::String* ONFHHJELJBN, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* HDJMHIKMGCD)
	{
		return ((::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*>(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AFIAHBNFEAL_DHIBOLMOJHB___C_LGPEGIDANPB_OFFSET))(this, ONFHHJELJBN, HDJMHIKMGCD);
	}

	::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Nullable_1<::System::Int32>> DPAEJCKOOJD(::System::String* ONFHHJELJBN, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* HDJMHIKMGCD)
	{
		return ((::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Nullable_1<::System::Int32>>(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AFIAHBNFEAL_DHIBOLMOJHB___C_DPAEJCKOOJD_OFFSET))(this, ONFHHJELJBN, HDJMHIKMGCD);
	}
};
