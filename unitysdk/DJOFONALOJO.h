#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBECNEIDMLI;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DJOFONALOJO_AECPGFDCGHG_OFFSET UNITYSDK_OFFSET(0x15BC4B40)
#define DJOFONALOJO_DNENBCPEMCJ_OFFSET UNITYSDK_OFFSET(0x15BC4C80)
#define DJOFONALOJO_DNMMDJIKDHM_OFFSET UNITYSDK_OFFSET(0x15BC51C0)
#define DJOFONALOJO__CTOR_OFFSET UNITYSDK_OFFSET(0x15BC4B30)

inline static constexpr unsigned int DJOFONALOJO_TypeDefinitionIndex = 46505;

class DJOFONALOJO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJOFONALOJO__CTOR_OFFSET))(this);
	}

	static ::System::Void AECPGFDCGHG(::System::String* JCOCEJGDDNO, ::System::Int32 AFNDONBLIML, ::System::String* OJHMADDFGOI, ::System::Action_1<::System::Int32>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::String*, ::System::Int32, ::System::String*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DJOFONALOJO_AECPGFDCGHG_OFFSET))(JCOCEJGDDNO, AFNDONBLIML, OJHMADDFGOI, FBOBPCBMJCP);
	}

	static ::BBECNEIDMLI* DNENBCPEMCJ(::System::String* OJHMADDFGOI)
	{
		return ((::BBECNEIDMLI*(*)(::System::String*))((::PBYTE)hIl2Cpp + DJOFONALOJO_DNENBCPEMCJ_OFFSET))(OJHMADDFGOI);
	}

	static ::System::Void DNMMDJIKDHM(::System::String* JCOCEJGDDNO, ::System::Int32 AFNDONBLIML, ::System::String* OJHMADDFGOI, ::System::Action_1<::System::Int32>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::String*, ::System::Int32, ::System::String*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DJOFONALOJO_DNMMDJIKDHM_OFFSET))(JCOCEJGDDNO, AFNDONBLIML, OJHMADDFGOI, FBOBPCBMJCP);
	}
};
