#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define OCLLDJEOABJ_GAOEFIFICHM_OFFSET UNITYSDK_OFFSET(0x18A79AB0)
#define OCLLDJEOABJ_JOEDLOKMGGN_OFFSET UNITYSDK_OFFSET(0x18A7A340)
#define OCLLDJEOABJ_KHJKLPAKPMB_OFFSET UNITYSDK_OFFSET(0x18A7A200)
#define OCLLDJEOABJ_MMDKLFFOHIM_OFFSET UNITYSDK_OFFSET(0x18A79F40)
#define OCLLDJEOABJ_PPNAPOIFELB_OFFSET UNITYSDK_OFFSET(0x18A79FD0)

inline static constexpr unsigned int OCLLDJEOABJ_TypeDefinitionIndex = 93558;

class OCLLDJEOABJ : public ::System::Object
{
public:
	static ::System::String* GAOEFIFICHM(::System::Type* EDLHIBBHHIK)
	{
		return ((::System::String*(*)(::System::Type*))((::PBYTE)hIl2Cpp + OCLLDJEOABJ_GAOEFIFICHM_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::String* PPNAPOIFELB(::System::String* CGDBBINALMB, ::System::String* AAAHGNDPJFJ)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + OCLLDJEOABJ_PPNAPOIFELB_OFFSET))(CGDBBINALMB, AAAHGNDPJFJ);
	}

	static ::System::String* KHJKLPAKPMB(::System::String* EEOGHKFJLGE, ::System::String* PGNOAEPNLNH, ::System::Boolean KKKLBIPJLLN)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + OCLLDJEOABJ_KHJKLPAKPMB_OFFSET))(EEOGHKFJLGE, PGNOAEPNLNH, KKKLBIPJLLN);
	}

	static ::System::String* MMDKLFFOHIM(::System::String* PGNOAEPNLNH)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + OCLLDJEOABJ_MMDKLFFOHIM_OFFSET))(PGNOAEPNLNH);
	}

	static ::System::String* JOEDLOKMGGN(::System::String* CGDBBINALMB, ::System::String* AAAHGNDPJFJ)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + OCLLDJEOABJ_JOEDLOKMGGN_OFFSET))(CGDBBINALMB, AAAHGNDPJFJ);
	}
};
