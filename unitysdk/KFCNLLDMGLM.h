#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class Encoding; }

#define KFCNLLDMGLM_BKHGHMEBBBI_OFFSET UNITYSDK_OFFSET(0x15848F00)
#define KFCNLLDMGLM_KDJKDNOIACL_OFFSET UNITYSDK_OFFSET(0x15849190)
#define KFCNLLDMGLM__CCTOR_OFFSET UNITYSDK_OFFSET(0x15848E70)

inline static constexpr unsigned int KFCNLLDMGLM_TypeDefinitionIndex = 62138;

class KFCNLLDMGLM : public ::System::Object
{
public:
	static ::System::Text::Encoding** StaticGet_OOJAKKMALCP()
	{
		return (::System::Text::Encoding**)Il2CppClass::FromTypeDefinitionIndex(KFCNLLDMGLM_TypeDefinitionIndex)->GetStaticField(0x50A00);
	}
	// static const ::System::Int32 LDGLEMJKFAG = 0x1000; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFCNLLDMGLM__CCTOR_OFFSET))();
	}

	static ::System::Boolean BKHGHMEBBBI(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> DJIHDDFPIEA, ::System::Int32 KCHEIODFHNF, ::System::String*& KGCEBLMAJAJ)
	{
		return ((::System::Boolean(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KFCNLLDMGLM_BKHGHMEBBBI_OFFSET))(DJIHDDFPIEA, KCHEIODFHNF, KGCEBLMAJAJ);
	}

	static ::System::Boolean KDJKDNOIACL(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AEPAOOJPCLJ, ::System::Int32 FEFLDILBLMD, ::System::Int32 LGNAEJNKFLN, ::System::String*& KGCEBLMAJAJ)
	{
		return ((::System::Boolean(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::System::Int32, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KFCNLLDMGLM_KDJKDNOIACL_OFFSET))(AEPAOOJPCLJ, FEFLDILBLMD, LGNAEJNKFLN, KGCEBLMAJAJ);
	}
};
