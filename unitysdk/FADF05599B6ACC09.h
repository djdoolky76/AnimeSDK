#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A2EC2EB0B7D7C2F8;
class BBF3263AF0646AD0;
class E797AA28033B21DC;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FADF05599B6ACC09_B9AF0E154973AE1E_OFFSET UNITYSDK_OFFSET(0xC746430)
#define FADF05599B6ACC09_F1DB72ABB3CCBDE8_OFFSET UNITYSDK_OFFSET(0xC746380)
#define FADF05599B6ACC09__CTOR_OFFSET UNITYSDK_OFFSET(0xC7464D0)

inline static constexpr unsigned int FADF05599B6ACC09_TypeDefinitionIndex = 14034;

class FADF05599B6ACC09 : public ::System::Object
{
public:
	::System::Action_1<::A2EC2EB0B7D7C2F8*>* BAB6B639DD5CB838; // 0x10
	::System::String* FC6AB458713B5249; // 0x18
	::System::Action* F18891DA15D920E8; // 0x20
	::System::Collections::Generic::List_1<::BBF3263AF0646AD0*>* E83E76D8DC6ADAFF; // 0x28
	::E797AA28033B21DC* AF1B92CF4BF6B531; // 0x30
	::System::String* BDAD22C2A3E0AB7E; // 0x38
	::System::Action* E4EF901EABC0F5F1; // 0x40
	::System::String* A44C065D51DF34AF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FADF05599B6ACC09__CTOR_OFFSET))(this);
	}

	::System::Void F1DB72ABB3CCBDE8(::E797AA28033B21DC* E270F947CEA15451)
	{
		return ((::System::Void(*)(::PVOID, ::E797AA28033B21DC*))((::PBYTE)hIl2Cpp + FADF05599B6ACC09_F1DB72ABB3CCBDE8_OFFSET))(this, E270F947CEA15451);
	}

	::System::Void B9AF0E154973AE1E(::System::String* F93B94E9D552575E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FADF05599B6ACC09_B9AF0E154973AE1E_OFFSET))(this, F93B94E9D552575E);
	}
};
