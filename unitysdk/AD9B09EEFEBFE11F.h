#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BD4FAAB5FDC7C8D3;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace XLua { class LuaTable; }

#define AD9B09EEFEBFE11F_B60E6160D2D66EC2_OFFSET UNITYSDK_OFFSET(0x86A0520)
#define AD9B09EEFEBFE11F_BA80DF7D87367B2C_OFFSET UNITYSDK_OFFSET(0x86A1520)
#define AD9B09EEFEBFE11F_BF6D62343B5125B2_OFFSET UNITYSDK_OFFSET(0x86A0E40)
#define AD9B09EEFEBFE11F_EC75E99F7790B83F_OFFSET UNITYSDK_OFFSET(0x86A1330)
#define AD9B09EEFEBFE11F_F3D2B173CFDAF138_OFFSET UNITYSDK_OFFSET(0x86A1290)
#define AD9B09EEFEBFE11F_FCEB7F0671B554CC_OFFSET UNITYSDK_OFFSET(0x86A13E0)
#define AD9B09EEFEBFE11F_FE1DCC6013E1DB35_OFFSET UNITYSDK_OFFSET(0x86A07C0)
#define AD9B09EEFEBFE11F__CTOR_OFFSET UNITYSDK_OFFSET(0x86A0510)

inline static constexpr unsigned int AD9B09EEFEBFE11F_TypeDefinitionIndex = 1882;

class AD9B09EEFEBFE11F : public ::System::Object
{
public:
	::System::String* BB28F4BC7F749FF5; // 0x10
	::XLua::LuaTable* E37D35582D56D2CD; // 0x18

	::System::Void _ctor(::XLua::LuaTable* BD91A5D348640D30, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::PVOID, ::XLua::LuaTable*, ::System::String*))((::PBYTE)hIl2Cpp + AD9B09EEFEBFE11F__CTOR_OFFSET))(this, BD91A5D348640D30, E72BDBB74FF9E4A2);
	}

	::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>* B60E6160D2D66EC2()
	{
		return ((::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AD9B09EEFEBFE11F_B60E6160D2D66EC2_OFFSET))(this);
	}

	::System::String* F3D2B173CFDAF138(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AD9B09EEFEBFE11F_F3D2B173CFDAF138_OFFSET))(this, E72BDBB74FF9E4A2);
	}

	::System::Boolean EC75E99F7790B83F(::System::Object*& E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*&))((::PBYTE)hIl2Cpp + AD9B09EEFEBFE11F_EC75E99F7790B83F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::System::String*>* FE1DCC6013E1DB35()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AD9B09EEFEBFE11F_FE1DCC6013E1DB35_OFFSET))(this);
	}

	static ::BD4FAAB5FDC7C8D3* FCEB7F0671B554CC(::System::Object* E65F6A9A75329EE3, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::BD4FAAB5FDC7C8D3*(*)(::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + AD9B09EEFEBFE11F_FCEB7F0671B554CC_OFFSET))(E65F6A9A75329EE3, E72BDBB74FF9E4A2);
	}

	::System::String* BA80DF7D87367B2C()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AD9B09EEFEBFE11F_BA80DF7D87367B2C_OFFSET))(this);
	}

	::System::Boolean BF6D62343B5125B2(::System::String* E72BDBB74FF9E4A2, ::BD4FAAB5FDC7C8D3*& E2CEC2A6690E15E9)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::BD4FAAB5FDC7C8D3*&))((::PBYTE)hIl2Cpp + AD9B09EEFEBFE11F_BF6D62343B5125B2_OFFSET))(this, E72BDBB74FF9E4A2, E2CEC2A6690E15E9);
	}
};
