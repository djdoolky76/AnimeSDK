#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace System { class String; }

#define EMMEPKNFCLO___C_IFICALEABDF_OFFSET UNITYSDK_OFFSET(0x144715F0)
#define EMMEPKNFCLO___C_JEOBLELIKND_OFFSET UNITYSDK_OFFSET(0x14471600)
#define EMMEPKNFCLO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x144715A0)
#define EMMEPKNFCLO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x144715E0)

inline static constexpr unsigned int EMMEPKNFCLO___c_TypeDefinitionIndex = 95510;

class EMMEPKNFCLO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EMMEPKNFCLO___c_TypeDefinitionIndex)->GetStaticField(0x33410);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EMMEPKNFCLO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMEPKNFCLO___C__CTOR_OFFSET))(this);
	}

	::System::Int32 IFICALEABDF(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::String*> OIPKEAKGLFL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::String*>))((::PBYTE)hIl2Cpp + EMMEPKNFCLO___C_IFICALEABDF_OFFSET))(this, OIPKEAKGLFL);
	}

	::System::String* JEOBLELIKND(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::String*> OIPKEAKGLFL)
	{
		return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::String*>))((::PBYTE)hIl2Cpp + EMMEPKNFCLO___C_JEOBLELIKND_OFFSET))(this, OIPKEAKGLFL);
	}
};
