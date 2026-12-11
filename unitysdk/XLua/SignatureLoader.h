#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Security::Cryptography { class RSACryptoServiceProvider; }
namespace System::Security::Cryptography { class SHA1; }
namespace XLua { class LuaEnv_CustomLoader; }

#define XLUA_SIGNATURELOADER_LOAD_AND_VERIFY_OFFSET UNITYSDK_OFFSET(0xC54D040)
#define XLUA_SIGNATURELOADER_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xC54CF20)
#define XLUA_SIGNATURELOADER__CTOR_OFFSET UNITYSDK_OFFSET(0xC54CE60)

namespace XLua
{
	inline static constexpr unsigned int SignatureLoader_TypeDefinitionIndex = 1461;

	class SignatureLoader : public ::System::Object
	{
	public:
		::System::Security::Cryptography::RSACryptoServiceProvider* rsa; // 0x10
		::XLua::LuaEnv_CustomLoader* userLoader; // 0x18
		::System::Security::Cryptography::SHA1* sha; // 0x20

		::System::Void _ctor(::System::String* A276B4BF7D54B651, ::XLua::LuaEnv_CustomLoader* BD0655FBA11007E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::XLua::LuaEnv_CustomLoader*))((::PBYTE)hIl2Cpp + XLUA_SIGNATURELOADER__CTOR_OFFSET))(this, A276B4BF7D54B651, BD0655FBA11007E5);
		}

		static ::XLua::LuaEnv_CustomLoader* op_Implicit(::XLua::SignatureLoader* ABF4D77A672A6852)
		{
			return ((::XLua::LuaEnv_CustomLoader*(*)(::XLua::SignatureLoader*))((::PBYTE)hIl2Cpp + XLUA_SIGNATURELOADER_OP_IMPLICIT_OFFSET))(ABF4D77A672A6852);
		}

		::Il2CppArray<::System::Byte>* load_and_verify(::System::String*& B4647E87F76BC7A2)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + XLUA_SIGNATURELOADER_LOAD_AND_VERIFY_OFFSET))(this, B4647E87F76BC7A2);
		}
	};
}
