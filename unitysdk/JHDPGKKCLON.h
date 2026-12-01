#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JHDPGKKCLON_FAJNEFPLLGK_OFFSET UNITYSDK_OFFSET(0x165C5CF0)
#define JHDPGKKCLON_MNPKCOOCOEE_OFFSET UNITYSDK_OFFSET(0x165C5C60)

inline static constexpr unsigned int JHDPGKKCLON_TypeDefinitionIndex = 59708;

class JHDPGKKCLON : public ::System::Object
{
public:
	static ::FlatBuffers::ByteBuffer* MNPKCOOCOEE(::Il2CppArray<::System::Byte>* BPJCNLOFDDE)
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JHDPGKKCLON_MNPKCOOCOEE_OFFSET))(BPJCNLOFDDE);
	}

	static ::FlatBuffers::ByteBuffer* FAJNEFPLLGK(::System::String* DAGEELGHECN)
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::System::String*))((::PBYTE)hIl2Cpp + JHDPGKKCLON_FAJNEFPLLGK_OFFSET))(DAGEELGHECN);
	}
};
