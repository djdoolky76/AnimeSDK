#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Mdb/MdbQuat.h"
#include "unitysdk/Mdb/MdbTransform.h"
#include "unitysdk/Mdb/MdbVec3.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class Stream; }
namespace System::IO { class TextReader; }
namespace System::IO { class TextWriter; }
namespace System::Text { class StringBuilder; }

#define MDB_MDBIOTXT_APPENDFILE_BEGIN_OFFSET UNITYSDK_OFFSET(0x83DBCE0)
#define MDB_MDBIOTXT_APPENDLINE_OFFSET UNITYSDK_OFFSET(0x83E0940)
#define MDB_MDBIOTXT_APPENDTOKEN_OFFSET UNITYSDK_OFFSET(0x83DCF00)
#define MDB_MDBIOTXT_DECREASESCOPECOUNT_OFFSET UNITYSDK_OFFSET(0x83DD990)
#define MDB_MDBIOTXT_ENDOFLINE_OFFSET UNITYSDK_OFFSET(0x836BA50)
#define MDB_MDBIOTXT_GETCMDKEYBYDELIMIT_OFFSET UNITYSDK_OFFSET(0x83DCAE0)
#define MDB_MDBIOTXT_GETCURRLINEBYDELIMIT_OFFSET UNITYSDK_OFFSET(0x83DF0F0)
#define MDB_MDBIOTXT_GETCURRLINE_CPP_OFFSET UNITYSDK_OFFSET(0x83DBE80)
#define MDB_MDBIOTXT_GETCURRLINE_OFFSET UNITYSDK_OFFSET(0x83DBC50)
#define MDB_MDBIOTXT_GETSCOPECOUNT_OFFSET UNITYSDK_OFFSET(0x83E11D0)
#define MDB_MDBIOTXT_GETSCOPESPACES_OFFSET UNITYSDK_OFFSET(0x83DE370)
#define MDB_MDBIOTXT_GETTOKENBYDELIMITS_OFFSET UNITYSDK_OFFSET(0x83E00B0)
#define MDB_MDBIOTXT_GETTOKENBYDELIMIT_OFFSET UNITYSDK_OFFSET(0x83DBE30)
#define MDB_MDBIOTXT_INCREASESCOPECOUNT_OFFSET UNITYSDK_OFFSET(0x83DC9A0)
#define MDB_MDBIOTXT_ISTOKENGETBYDELIMIT_OFFSET UNITYSDK_OFFSET(0x83E0550)
#define MDB_MDBIOTXT_MDB_IOTXT_IGNORESCOPE_OFFSET UNITYSDK_OFFSET(0x836CE60)
#define MDB_MDBIOTXT_MDB_IOTXT_READBUFFERDATA_OFFSET UNITYSDK_OFFSET(0x83DEC10)
#define MDB_MDBIOTXT_MDB_IOTXT_READFILEDATA_OFFSET UNITYSDK_OFFSET(0x83DF1E0)
#define MDB_MDBIOTXT_MDB_IOTXT_READFIXARRAY_OFFSET UNITYSDK_OFFSET(0x83620C0)
#define MDB_MDBIOTXT_MDB_IOTXT_READFREEARRAY_OFFSET UNITYSDK_OFFSET(0x836B340)
#define MDB_MDBIOTXT_MDB_IOTXT_READSCOPE_OFFSET UNITYSDK_OFFSET(0x8368ED0)
#define MDB_MDBIOTXT_MDB_IOTXT_READSTREAMDATA_OFFSET UNITYSDK_OFFSET(0x83DF850)
#define MDB_MDBIOTXT_MDB_IOTXT_UNSUPPORTEDLINE_OFFSET UNITYSDK_OFFSET(0x83DF760)
#define MDB_MDBIOTXT_MDB_IOTXT_UNSUPPORTEDSCOPE_OFFSET UNITYSDK_OFFSET(0x8361DE0)
#define MDB_MDBIOTXT_MDB_IOTXT_WRITEFILEDATA_OFFSET UNITYSDK_OFFSET(0x83DE0D0)
#define MDB_MDBIOTXT_MDB_IOTXT_WRITESTREAMDATA_OFFSET UNITYSDK_OFFSET(0x83E1390)
#define MDB_MDBIOTXT_READBUFFER_BEGIN_OFFSET UNITYSDK_OFFSET(0x83DEE80)
#define MDB_MDBIOTXT_READBUFFER_END_OFFSET UNITYSDK_OFFSET(0x83E0110)
#define MDB_MDBIOTXT_READDATA_BOOL_OFFSET UNITYSDK_OFFSET(0x83704A0)
#define MDB_MDBIOTXT_READDATA_FLOAT3_OFFSET UNITYSDK_OFFSET(0x83E1640)
#define MDB_MDBIOTXT_READDATA_FLOAT_OFFSET UNITYSDK_OFFSET(0x8362A60)
#define MDB_MDBIOTXT_READDATA_INT2_OFFSET UNITYSDK_OFFSET(0x83DEAB0)
#define MDB_MDBIOTXT_READDATA_INT3_OFFSET UNITYSDK_OFFSET(0x836A260)
#define MDB_MDBIOTXT_READDATA_INT4_OFFSET UNITYSDK_OFFSET(0x8369EE0)
#define MDB_MDBIOTXT_READDATA_INT_OFFSET UNITYSDK_OFFSET(0x8362010)
#define MDB_MDBIOTXT_READDATA_QUAT_OFFSET UNITYSDK_OFFSET(0x83DD5E0)
#define MDB_MDBIOTXT_READDATA_ROW_FLOATARRAY_OFFSET UNITYSDK_OFFSET(0x83712B0)
#define MDB_MDBIOTXT_READDATA_ROW_INTARRAY_OFFSET UNITYSDK_OFFSET(0x8368D40)
#define MDB_MDBIOTXT_READDATA_STR_OFFSET UNITYSDK_OFFSET(0x8366EA0)
#define MDB_MDBIOTXT_READDATA_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x83DD5A0)
#define MDB_MDBIOTXT_READDATA_UHEX_OFFSET UNITYSDK_OFFSET(0x83E1060)
#define MDB_MDBIOTXT_READDATA_UINT_OFFSET UNITYSDK_OFFSET(0x83DFDA0)
#define MDB_MDBIOTXT_READDATA_VEC3_OFFSET UNITYSDK_OFFSET(0x83691A0)
#define MDB_MDBIOTXT_READDATA_VERSION_OFFSET UNITYSDK_OFFSET(0x83DEEF0)
#define MDB_MDBIOTXT_READFILE_BEGIN_OFFSET UNITYSDK_OFFSET(0x83DF470)
#define MDB_MDBIOTXT_READFILE_END_OFFSET UNITYSDK_OFFSET(0x83DF180)
#define MDB_MDBIOTXT_READLINE_OFFSET UNITYSDK_OFFSET(0x83DBCA0)
#define MDB_MDBIOTXT_READSTREAM_BEGIN_1_OFFSET UNITYSDK_OFFSET(0x83DD200)
#define MDB_MDBIOTXT_READSTREAM_BEGIN_OFFSET UNITYSDK_OFFSET(0x83DD130)
#define MDB_MDBIOTXT_READSTREAM_END_OFFSET UNITYSDK_OFFSET(0x83DFB30)
#define MDB_MDBIOTXT_REMOVECURRLINECOMMENT_CPP_OFFSET UNITYSDK_OFFSET(0x83DBEE0)
#define MDB_MDBIOTXT_SETSCOPECOUNT_OFFSET UNITYSDK_OFFSET(0x83E0100)
#define MDB_MDBIOTXT_TRYREADDATA_INT_OFFSET UNITYSDK_OFFSET(0x83E0A20)
#define MDB_MDBIOTXT_WRITECOMMENT_END_OFFSET UNITYSDK_OFFSET(0x83E1C80)
#define MDB_MDBIOTXT_WRITECOMMENT_KEY_BEGIN_OFFSET UNITYSDK_OFFSET(0x83E0400)
#define MDB_MDBIOTXT_WRITECOMMENT_KEY_BOOL_OFFSET UNITYSDK_OFFSET(0x83DFD20)
#define MDB_MDBIOTXT_WRITECOMMENT_KEY_FLOAT_OFFSET UNITYSDK_OFFSET(0x83DDFE0)
#define MDB_MDBIOTXT_WRITECOMMENT_KEY_INT_BEGIN_OFFSET UNITYSDK_OFFSET(0x83DD2D0)
#define MDB_MDBIOTXT_WRITECOMMENT_KEY_INT_OFFSET UNITYSDK_OFFSET(0x83DD3D0)
#define MDB_MDBIOTXT_WRITECOMMENT_KEY_OFFSET UNITYSDK_OFFSET(0x83DCFD0)
#define MDB_MDBIOTXT_WRITECOMMENT_KEY_STR_BEGIN_OFFSET UNITYSDK_OFFSET(0x83E11E0)
#define MDB_MDBIOTXT_WRITECOMMENT_KEY_STR_OFFSET UNITYSDK_OFFSET(0x83DD430)
#define MDB_MDBIOTXT_WRITECOMMENT_OFFSET UNITYSDK_OFFSET(0x83DC5B0)
#define MDB_MDBIOTXT_WRITEDATA_BONEINFO_OFFSET UNITYSDK_OFFSET(0x83E0AC0)
#define MDB_MDBIOTXT_WRITEDATA_BOOL_OFFSET UNITYSDK_OFFSET(0x83E0350)
#define MDB_MDBIOTXT_WRITEDATA_END_OFFSET UNITYSDK_OFFSET(0x83E0970)
#define MDB_MDBIOTXT_WRITEDATA_FLOAT2_OFFSET UNITYSDK_OFFSET(0x83DCB30)
#define MDB_MDBIOTXT_WRITEDATA_FLOAT3_OFFSET UNITYSDK_OFFSET(0x83DCD70)
#define MDB_MDBIOTXT_WRITEDATA_FLOAT4_OFFSET UNITYSDK_OFFSET(0x83DF5A0)
#define MDB_MDBIOTXT_WRITEDATA_FLOAT_OFFSET UNITYSDK_OFFSET(0x83DC9B0)
#define MDB_MDBIOTXT_WRITEDATA_HEADER_2_OFFSET UNITYSDK_OFFSET(0x83DC140)
#define MDB_MDBIOTXT_WRITEDATA_HEADER_OFFSET UNITYSDK_OFFSET(0x83DE460)
#define MDB_MDBIOTXT_WRITEDATA_INT2_OFFSET UNITYSDK_OFFSET(0x83E1430)
#define MDB_MDBIOTXT_WRITEDATA_INT3_OFFSET UNITYSDK_OFFSET(0x83E0EF0)
#define MDB_MDBIOTXT_WRITEDATA_INT4_OFFSET UNITYSDK_OFFSET(0x83DFB90)
#define MDB_MDBIOTXT_WRITEDATA_INT_OFFSET UNITYSDK_OFFSET(0x83DCF30)
#define MDB_MDBIOTXT_WRITEDATA_KEY_BEGIN_OFFSET UNITYSDK_OFFSET(0x83E1E90)
#define MDB_MDBIOTXT_WRITEDATA_KEY_BOOL_OFFSET UNITYSDK_OFFSET(0x83E0C60)
#define MDB_MDBIOTXT_WRITEDATA_KEY_END_OFFSET UNITYSDK_OFFSET(0x83E0DE0)
#define MDB_MDBIOTXT_WRITEDATA_KEY_FLOAT_OFFSET UNITYSDK_OFFSET(0x83E0170)
#define MDB_MDBIOTXT_WRITEDATA_KEY_INT_BEGIN_OFFSET UNITYSDK_OFFSET(0x83DC860)
#define MDB_MDBIOTXT_WRITEDATA_KEY_INT_OFFSET UNITYSDK_OFFSET(0x83DFE20)
#define MDB_MDBIOTXT_WRITEDATA_KEY_OFFSET UNITYSDK_OFFSET(0x83E1D80)
#define MDB_MDBIOTXT_WRITEDATA_KEY_STR_BEGIN_OFFSET UNITYSDK_OFFSET(0x83DE950)
#define MDB_MDBIOTXT_WRITEDATA_KEY_STR_OFFSET UNITYSDK_OFFSET(0x83DFF80)
#define MDB_MDBIOTXT_WRITEDATA_QUAT_OFFSET UNITYSDK_OFFSET(0x83DD9A0)
#define MDB_MDBIOTXT_WRITEDATA_ROW_FLOATARRAY_OFFSET UNITYSDK_OFFSET(0x83E17C0)
#define MDB_MDBIOTXT_WRITEDATA_ROW_INTARRAY_OFFSET UNITYSDK_OFFSET(0x83E05B0)
#define MDB_MDBIOTXT_WRITEDATA_STR2_OFFSET UNITYSDK_OFFSET(0x83DDB80)
#define MDB_MDBIOTXT_WRITEDATA_STR_OFFSET UNITYSDK_OFFSET(0x83DCCB0)
#define MDB_MDBIOTXT_WRITEDATA_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x83DDCA0)
#define MDB_MDBIOTXT_WRITEDATA_VEC3_OFFSET UNITYSDK_OFFSET(0x83DD7D0)
#define MDB_MDBIOTXT_WRITEDATA_VERSION_OFFSET UNITYSDK_OFFSET(0x83DC6B0)
#define MDB_MDBIOTXT_WRITEFILE_BEGIN_OFFSET UNITYSDK_OFFSET(0x83DE280)
#define MDB_MDBIOTXT_WRITEFILE_END_OFFSET UNITYSDK_OFFSET(0x83DBB90)
#define MDB_MDBIOTXT_WRITELINE_OFFSET UNITYSDK_OFFSET(0x83DC930)
#define MDB_MDBIOTXT_WRITENEWLINE_OFFSET UNITYSDK_OFFSET(0x83DC670)
#define MDB_MDBIOTXT_WRITESCOPESPACE_OFFSET UNITYSDK_OFFSET(0x83DE330)
#define MDB_MDBIOTXT_WRITESTREAM_BEGIN_1_OFFSET UNITYSDK_OFFSET(0x83E1380)
#define MDB_MDBIOTXT_WRITESTREAM_BEGIN_OFFSET UNITYSDK_OFFSET(0x83DBD50)
#define MDB_MDBIOTXT_WRITESTREAM_END_OFFSET UNITYSDK_OFFSET(0x83DBBF0)
#define MDB_MDBIOTXT_WRITETOKEN_OFFSET UNITYSDK_OFFSET(0x83DE8E0)
#define MDB_MDBIOTXT__CCTOR_OFFSET UNITYSDK_OFFSET(0x83E1600)
#define MDB_MDBIOTXT__CTOR_OFFSET UNITYSDK_OFFSET(0x83E11C0)

namespace Mdb
{
	inline static constexpr unsigned int MdbIoTxt_TypeDefinitionIndex = 46201;

	class MdbIoTxt : public ::System::Object
	{
	public:
		static ::System::Text::StringBuilder** StaticGet_mStringBuilder()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(MdbIoTxt_TypeDefinitionIndex)->GetStaticField(0x4548, 2);
		}
		// static const ::System::Int32 MDB_Max_NumRevise = 0x64; // 0x0
		::System::String* mFilePath_Write; // 0x10
		::System::IO::Stream* mReadSream; // 0x18
		::System::String* mFilePath_Read; // 0x20
		::System::IO::TextReader* mStreamReader; // 0x28
		::System::String* mCurrLine; // 0x30
		::System::IO::TextWriter* mStreamWriter; // 0x38
		::System::IO::Stream* mWriteStream; // 0x40
		::System::Int32 mScopeCount; // 0x48
		::System::UInt32 mFileVersion; // 0x4C
		::System::UInt32 mDataVersion; // 0x50
		::System::Int32 mLinePos; // 0x54
		::System::Boolean mIsExternalReadStream; // 0x58
		::System::Boolean mIsExternalWriteStream; // 0x59
		::System::Byte _padding0[0x2];
		::System::Int32 mLineCount; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDB_MDBIOTXT__CCTOR_OFFSET))();
		}

		::System::Void WriteFile_End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEFILE_END_OFFSET))(this);
		}

		::System::Boolean GetCurrLine()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_GETCURRLINE_OFFSET))(this);
		}

		::System::Boolean AppendFile_Begin(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_APPENDFILE_BEGIN_OFFSET))(this, F31FA89DDDC609F1);
		}

		::System::Void ReadData_Row_IntArray(::System::Collections::Generic::List_1<::System::Int32>* B262C0DCEA15363F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READDATA_ROW_INTARRAY_OFFSET))(this, B262C0DCEA15363F);
		}

		::System::String* ReadData_Str()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READDATA_STR_OFFSET))(this);
		}

		::System::Boolean GetCurrLine_Cpp(::System::Boolean B24A41E93C545BFE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_GETCURRLINE_CPP_OFFSET))(this, B24A41E93C545BFE);
		}

		::System::Void WriteData_Header_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_HEADER_2_OFFSET))(this);
		}

		::System::Void WriteData_Key_Int_Begin(::System::String* EB1561D14D7F9256, ::System::Int32 E3EEEC776651BD40, ::System::String* E328A50D10A7C67A, ::System::Boolean E2B0BF644D2B00E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_KEY_INT_BEGIN_OFFSET))(this, EB1561D14D7F9256, E3EEEC776651BD40, E328A50D10A7C67A, E2B0BF644D2B00E1);
		}

		::System::Void WriteData_Float(::System::Single E3EEEC776651BD40)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_FLOAT_OFFSET))(this, E3EEEC776651BD40);
		}

		::System::String* GetCmdKeyByDelimit(::System::Char A8916C5B5421DEB7)
		{
			return ((::System::String*(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_GETCMDKEYBYDELIMIT_OFFSET))(this, A8916C5B5421DEB7);
		}

		::System::Void IncreaseScopeCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_INCREASESCOPECOUNT_OFFSET))(this);
		}

		::System::Single ReadData_Float(::System::Single A6DCCA1ECB6E9386)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READDATA_FLOAT_OFFSET))(this, A6DCCA1ECB6E9386);
		}

		::System::Void WriteData_Float2(::System::Single F458937BAF007343, ::System::Single AFCE6F418EDF6687, ::System::Int32 FF49584481358AE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_FLOAT2_OFFSET))(this, F458937BAF007343, AFCE6F418EDF6687, FF49584481358AE9);
		}

		::System::Void WriteData_Float3(::System::Single F458937BAF007343, ::System::Single AFCE6F418EDF6687, ::System::Single EFC1AA971653E381, ::System::Int32 FF49584481358AE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_FLOAT3_OFFSET))(this, F458937BAF007343, AFCE6F418EDF6687, EFC1AA971653E381, FF49584481358AE9);
		}

		::System::Void AppendToken(::System::String* F94FBFDE6AB6FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_APPENDTOKEN_OFFSET))(this, F94FBFDE6AB6FD9B);
		}

		::System::Void WriteData_Int(::System::Int32 E3EEEC776651BD40)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_INT_OFFSET))(this, E3EEEC776651BD40);
		}

		::System::Void WriteComment_Key(::System::String* EB1561D14D7F9256, ::System::String* E328A50D10A7C67A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITECOMMENT_KEY_OFFSET))(this, EB1561D14D7F9256, E328A50D10A7C67A);
		}

		::System::Boolean ReadStream_Begin(::System::IO::Stream* B28EF3E1CDA11C27)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READSTREAM_BEGIN_OFFSET))(this, B28EF3E1CDA11C27);
		}

		::System::Void WriteComment_Key_Int_Begin(::System::String* EB1561D14D7F9256, ::System::Int32 E3EEEC776651BD40, ::System::String* E328A50D10A7C67A, ::System::Boolean E2B0BF644D2B00E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITECOMMENT_KEY_INT_BEGIN_OFFSET))(this, EB1561D14D7F9256, E3EEEC776651BD40, E328A50D10A7C67A, E2B0BF644D2B00E1);
		}

		::System::Void WriteComment_Key_Int(::System::String* EB1561D14D7F9256, ::System::Int32 E3EEEC776651BD40, ::System::String* E328A50D10A7C67A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITECOMMENT_KEY_INT_OFFSET))(this, EB1561D14D7F9256, E3EEEC776651BD40, E328A50D10A7C67A);
		}

		::System::Boolean ReadData_Transform(::Mdb::MdbTransform& A776E61A9B7BD77C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::MdbTransform&))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READDATA_TRANSFORM_OFFSET))(this, A776E61A9B7BD77C);
		}

		::System::Void WriteData_Vec3(::Mdb::MdbVec3 BE12A4B0002AAA39, ::System::Int32 FF49584481358AE9)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbVec3, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_VEC3_OFFSET))(this, BE12A4B0002AAA39, FF49584481358AE9);
		}

		::System::Void DecreaseScopeCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_DECREASESCOPECOUNT_OFFSET))(this);
		}

		::System::Boolean EndOfLine()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_ENDOFLINE_OFFSET))(this);
		}

		::System::Void WriteData_Quat(::Mdb::MdbQuat F752F373F288988D, ::System::Int32 FF49584481358AE9)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbQuat, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_QUAT_OFFSET))(this, F752F373F288988D, FF49584481358AE9);
		}

		::System::Void WriteData_Str2(::System::String* BB9E78A42B7EB891, ::System::String* EB285DE2FF1A2921, ::System::String* E328A50D10A7C67A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_STR2_OFFSET))(this, BB9E78A42B7EB891, EB285DE2FF1A2921, E328A50D10A7C67A);
		}

		::System::Void WriteData_Transform(::Mdb::MdbTransform A776E61A9B7BD77C, ::System::Int32 FF49584481358AE9, ::System::String* AEBAFC62C631C7D7)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbTransform, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_TRANSFORM_OFFSET))(this, A776E61A9B7BD77C, FF49584481358AE9, AEBAFC62C631C7D7);
		}

		::System::Void WriteComment_Key_Float(::System::String* EB1561D14D7F9256, ::System::Single E3EEEC776651BD40, ::System::String* E328A50D10A7C67A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITECOMMENT_KEY_FLOAT_OFFSET))(this, EB1561D14D7F9256, E3EEEC776651BD40, E328A50D10A7C67A);
		}

		static ::System::Boolean MDB_IoTxt_WriteFileData(::Mdb::MdbIoTxt* E65C2F4625473EF3, ::System::String* F31FA89DDDC609F1, ::System::Action* E092DB84E0C9F2A4)
		{
			return ((::System::Boolean(*)(::Mdb::MdbIoTxt*, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_MDB_IOTXT_WRITEFILEDATA_OFFSET))(E65C2F4625473EF3, F31FA89DDDC609F1, E092DB84E0C9F2A4);
		}

		::System::Void WriteScopeSpace()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITESCOPESPACE_OFFSET))(this);
		}

		::System::Void WriteData_Header(::System::String* EF6F48998145CC2A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_HEADER_OFFSET))(this, EF6F48998145CC2A);
		}

		::System::Void WriteLine(::System::String* F94FBFDE6AB6FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITELINE_OFFSET))(this, F94FBFDE6AB6FD9B);
		}

		::System::Void WriteToken(::System::String* F94FBFDE6AB6FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITETOKEN_OFFSET))(this, F94FBFDE6AB6FD9B);
		}

		::System::Void WriteData_Key_Str_Begin(::System::String* EB1561D14D7F9256, ::System::String* E3EEEC776651BD40, ::System::String* E328A50D10A7C67A, ::System::Boolean E2B0BF644D2B00E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_KEY_STR_BEGIN_OFFSET))(this, EB1561D14D7F9256, E3EEEC776651BD40, E328A50D10A7C67A, E2B0BF644D2B00E1);
		}

		::System::Boolean ReadData_Int2(::System::Int32& F95C8BE5DFDAE139, ::System::Int32& ED08C400084108AC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READDATA_INT2_OFFSET))(this, F95C8BE5DFDAE139, ED08C400084108AC);
		}

		static ::System::Boolean MDB_IoTxt_ReadBufferData(::System::String* B5A2985B5C31F67D, ::Mdb::MdbIoTxt* E65C2F4625473EF3, ::System::Action_1<::System::String*>* E092DB84E0C9F2A4)
		{
			return ((::System::Boolean(*)(::System::String*, ::Mdb::MdbIoTxt*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_MDB_IOTXT_READBUFFERDATA_OFFSET))(B5A2985B5C31F67D, E65C2F4625473EF3, E092DB84E0C9F2A4);
		}

		static ::System::Void MDB_IoTxt_IgnoreScope(::Mdb::MdbIoTxt* E65C2F4625473EF3)
		{
			return ((::System::Void(*)(::Mdb::MdbIoTxt*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_MDB_IOTXT_IGNORESCOPE_OFFSET))(E65C2F4625473EF3);
		}

		::System::Boolean ReadData_Quat(::Mdb::MdbQuat& F752F373F288988D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::MdbQuat&))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READDATA_QUAT_OFFSET))(this, F752F373F288988D);
		}

		::System::Int32 ReadData_Int(::System::Int32 A6DCCA1ECB6E9386)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READDATA_INT_OFFSET))(this, A6DCCA1ECB6E9386);
		}

		static ::System::Boolean MDB_IoTxt_ReadFileData(::Mdb::MdbIoTxt* E65C2F4625473EF3, ::System::String* F31FA89DDDC609F1, ::System::Action_1<::System::String*>* E092DB84E0C9F2A4)
		{
			return ((::System::Boolean(*)(::Mdb::MdbIoTxt*, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_MDB_IOTXT_READFILEDATA_OFFSET))(E65C2F4625473EF3, F31FA89DDDC609F1, E092DB84E0C9F2A4);
		}

		::System::Void WriteComment_Key_Str(::System::String* EB1561D14D7F9256, ::System::String* E3EEEC776651BD40, ::System::String* E328A50D10A7C67A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITECOMMENT_KEY_STR_OFFSET))(this, EB1561D14D7F9256, E3EEEC776651BD40, E328A50D10A7C67A);
		}

		::System::Void WriteData_Float4(::System::Single F458937BAF007343, ::System::Single AFCE6F418EDF6687, ::System::Single EFC1AA971653E381, ::System::Single EC2871F2B289A5AD, ::System::Int32 FF49584481358AE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_FLOAT4_OFFSET))(this, F458937BAF007343, AFCE6F418EDF6687, EFC1AA971653E381, EC2871F2B289A5AD, FF49584481358AE9);
		}

		static ::System::Void MDB_IoTxt_UnsupportedLine(::Mdb::MdbIoTxt* E65C2F4625473EF3)
		{
			return ((::System::Void(*)(::Mdb::MdbIoTxt*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_MDB_IOTXT_UNSUPPORTEDLINE_OFFSET))(E65C2F4625473EF3);
		}

		static ::System::Boolean MDB_IoTxt_ReadStreamData(::Mdb::MdbIoTxt* E65C2F4625473EF3, ::System::IO::Stream* B28EF3E1CDA11C27, ::System::Action_1<::System::String*>* E092DB84E0C9F2A4)
		{
			return ((::System::Boolean(*)(::Mdb::MdbIoTxt*, ::System::IO::Stream*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_MDB_IOTXT_READSTREAMDATA_OFFSET))(E65C2F4625473EF3, B28EF3E1CDA11C27, E092DB84E0C9F2A4);
		}

		::System::Void WriteData_Int4(::System::Int32 F458937BAF007343, ::System::Int32 AFCE6F418EDF6687, ::System::Int32 EFC1AA971653E381, ::System::Int32 EC2871F2B289A5AD, ::System::Int32 FF49584481358AE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_INT4_OFFSET))(this, F458937BAF007343, AFCE6F418EDF6687, EFC1AA971653E381, EC2871F2B289A5AD, FF49584481358AE9);
		}

		::System::Boolean WriteFile_Begin(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEFILE_BEGIN_OFFSET))(this, F31FA89DDDC609F1);
		}

		static ::System::Void MDB_IoTxt_ReadScope(::Mdb::MdbIoTxt* E65C2F4625473EF3, ::System::Action_1<::System::String*>* E092DB84E0C9F2A4)
		{
			return ((::System::Void(*)(::Mdb::MdbIoTxt*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_MDB_IOTXT_READSCOPE_OFFSET))(E65C2F4625473EF3, E092DB84E0C9F2A4);
		}

		::System::Void WriteComment_Key_Bool(::System::String* EB1561D14D7F9256, ::System::Boolean E3EEEC776651BD40, ::System::String* E328A50D10A7C67A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITECOMMENT_KEY_BOOL_OFFSET))(this, EB1561D14D7F9256, E3EEEC776651BD40, E328A50D10A7C67A);
		}

		::System::UInt32 ReadData_UInt(::System::UInt32 A6DCCA1ECB6E9386)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READDATA_UINT_OFFSET))(this, A6DCCA1ECB6E9386);
		}

		::System::Void WriteComment(::System::String* E328A50D10A7C67A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITECOMMENT_OFFSET))(this, E328A50D10A7C67A);
		}

		::System::Void WriteData_Key_Int(::System::String* EB1561D14D7F9256, ::System::Int32 E3EEEC776651BD40, ::System::String* E328A50D10A7C67A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_KEY_INT_OFFSET))(this, EB1561D14D7F9256, E3EEEC776651BD40, E328A50D10A7C67A);
		}

		::System::String* GetTokenByDelimits(::System::String* ABBC591970403802)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_GETTOKENBYDELIMITS_OFFSET))(this, ABBC591970403802);
		}

		::System::Void SetScopeCount(::System::Int32 A716144CDE897337)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_SETSCOPECOUNT_OFFSET))(this, A716144CDE897337);
		}

		::System::Void WriteNewLine(::System::Int32 FC4DFFC0F129F1B7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITENEWLINE_OFFSET))(this, FC4DFFC0F129F1B7);
		}

		::System::String* ReadLine()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READLINE_OFFSET))(this);
		}

		::System::Void ReadBuffer_End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READBUFFER_END_OFFSET))(this);
		}

		::System::Boolean ReadData_Int4(::System::Int32& F95C8BE5DFDAE139, ::System::Int32& ED08C400084108AC, ::System::Int32& ECDE0924E734B0EA, ::System::Int32& F240FE99AB3A6E26)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READDATA_INT4_OFFSET))(this, F95C8BE5DFDAE139, ED08C400084108AC, ECDE0924E734B0EA, F240FE99AB3A6E26);
		}

		::System::Void WriteData_Key_Float(::System::String* EB1561D14D7F9256, ::System::Single E3EEEC776651BD40, ::System::String* E328A50D10A7C67A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_KEY_FLOAT_OFFSET))(this, EB1561D14D7F9256, E3EEEC776651BD40, E328A50D10A7C67A);
		}

		::System::Boolean ReadData_Bool(::System::Boolean A6DCCA1ECB6E9386)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READDATA_BOOL_OFFSET))(this, A6DCCA1ECB6E9386);
		}

		::System::Void ReadStream_End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READSTREAM_END_OFFSET))(this);
		}

		::System::Void WriteData_Bool(::System::Boolean E3EEEC776651BD40)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_BOOL_OFFSET))(this, E3EEEC776651BD40);
		}

		::System::Void WriteComment_Key_Begin(::System::String* EB1561D14D7F9256, ::System::String* E328A50D10A7C67A, ::System::Boolean E2B0BF644D2B00E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITECOMMENT_KEY_BEGIN_OFFSET))(this, EB1561D14D7F9256, E328A50D10A7C67A, E2B0BF644D2B00E1);
		}

		::System::Boolean IsTokenGetByDelimit(::System::Char A8916C5B5421DEB7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_ISTOKENGETBYDELIMIT_OFFSET))(this, A8916C5B5421DEB7);
		}

		::System::String* GetScopeSpaces()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_GETSCOPESPACES_OFFSET))(this);
		}

		::System::Boolean ReadData_Vec3(::Mdb::MdbVec3& BE12A4B0002AAA39)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::MdbVec3&))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READDATA_VEC3_OFFSET))(this, BE12A4B0002AAA39);
		}

		::System::Boolean GetCurrLineByDelimit(::System::Char A8916C5B5421DEB7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_GETCURRLINEBYDELIMIT_OFFSET))(this, A8916C5B5421DEB7);
		}

		::System::Void ReadData_Row_FloatArray(::System::Collections::Generic::List_1<::System::Single>* B262C0DCEA15363F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READDATA_ROW_FLOATARRAY_OFFSET))(this, B262C0DCEA15363F);
		}

		::System::Void WriteData_Row_IntArray(::System::String* E47B1D792B0D70C1, ::System::Collections::Generic::List_1<::System::Int32>* B262C0DCEA15363F, ::System::Int32 EA3CF31BDDDD47F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_ROW_INTARRAY_OFFSET))(this, E47B1D792B0D70C1, B262C0DCEA15363F, EA3CF31BDDDD47F7);
		}

		::System::Int32 TryReadData_Int(::System::Int32 A6DCCA1ECB6E9386)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_TRYREADDATA_INT_OFFSET))(this, A6DCCA1ECB6E9386);
		}

		::System::Void WriteData_Version()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_VERSION_OFFSET))(this);
		}

		::System::Boolean ReadData_Int3(::System::Int32& F95C8BE5DFDAE139, ::System::Int32& ED08C400084108AC, ::System::Int32& ECDE0924E734B0EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READDATA_INT3_OFFSET))(this, F95C8BE5DFDAE139, ED08C400084108AC, ECDE0924E734B0EA);
		}

		::System::Void ReadFile_End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READFILE_END_OFFSET))(this);
		}

		::System::Void WriteData_BoneInfo(::System::String* F73DE90A349B4D4B, ::System::Int32 A80CEB9816C1918D, ::System::Int32 FF49584481358AE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_BONEINFO_OFFSET))(this, F73DE90A349B4D4B, A80CEB9816C1918D, FF49584481358AE9);
		}

		::System::Void WriteData_Key_Bool(::System::String* EB1561D14D7F9256, ::System::Boolean E3EEEC776651BD40, ::System::String* E328A50D10A7C67A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_KEY_BOOL_OFFSET))(this, EB1561D14D7F9256, E3EEEC776651BD40, E328A50D10A7C67A);
		}

		::System::Void WriteData_Str(::System::String* F94FBFDE6AB6FD9B, ::System::String* E328A50D10A7C67A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_STR_OFFSET))(this, F94FBFDE6AB6FD9B, E328A50D10A7C67A);
		}

		::System::Void WriteData_Key_End(::System::String* EB1561D14D7F9256, ::System::Boolean E2B0BF644D2B00E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_KEY_END_OFFSET))(this, EB1561D14D7F9256, E2B0BF644D2B00E1);
		}

		::System::Void WriteData_Int3(::System::Int32 F458937BAF007343, ::System::Int32 AFCE6F418EDF6687, ::System::Int32 EFC1AA971653E381, ::System::Int32 FF49584481358AE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_INT3_OFFSET))(this, F458937BAF007343, AFCE6F418EDF6687, EFC1AA971653E381, FF49584481358AE9);
		}

		::System::Boolean ReadData_Version()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READDATA_VERSION_OFFSET))(this);
		}

		::System::Boolean ReadStream_Begin_1(::System::IO::Stream* B28EF3E1CDA11C27, ::System::String* A520FC0693AAE135, ::System::Boolean A93831FF50D9807B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IO::Stream*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READSTREAM_BEGIN_1_OFFSET))(this, B28EF3E1CDA11C27, A520FC0693AAE135, A93831FF50D9807B);
		}

		::System::Void AppendLine(::System::String* F94FBFDE6AB6FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_APPENDLINE_OFFSET))(this, F94FBFDE6AB6FD9B);
		}

		::System::Boolean WriteStream_Begin(::System::IO::Stream* B28EF3E1CDA11C27, ::System::String* A520FC0693AAE135, ::System::Boolean A93831FF50D9807B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IO::Stream*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITESTREAM_BEGIN_OFFSET))(this, B28EF3E1CDA11C27, A520FC0693AAE135, A93831FF50D9807B);
		}

		::System::Int32 GetScopeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_GETSCOPECOUNT_OFFSET))(this);
		}

		::System::Void WriteComment_Key_Str_Begin(::System::String* EB1561D14D7F9256, ::System::String* E3EEEC776651BD40, ::System::String* E328A50D10A7C67A, ::System::Boolean E2B0BF644D2B00E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITECOMMENT_KEY_STR_BEGIN_OFFSET))(this, EB1561D14D7F9256, E3EEEC776651BD40, E328A50D10A7C67A, E2B0BF644D2B00E1);
		}

		::System::Boolean WriteStream_Begin_1(::System::IO::Stream* B28EF3E1CDA11C27)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITESTREAM_BEGIN_1_OFFSET))(this, B28EF3E1CDA11C27);
		}

		::System::Void WriteData_End(::System::Boolean E2B0BF644D2B00E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_END_OFFSET))(this, E2B0BF644D2B00E1);
		}

		static ::System::Boolean MDB_IoTxt_WriteStreamData(::Mdb::MdbIoTxt* E65C2F4625473EF3, ::System::IO::Stream* B28EF3E1CDA11C27, ::System::Action* E092DB84E0C9F2A4)
		{
			return ((::System::Boolean(*)(::Mdb::MdbIoTxt*, ::System::IO::Stream*, ::System::Action*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_MDB_IOTXT_WRITESTREAMDATA_OFFSET))(E65C2F4625473EF3, B28EF3E1CDA11C27, E092DB84E0C9F2A4);
		}

		::System::Void WriteData_Int2(::System::Int32 F458937BAF007343, ::System::Int32 AFCE6F418EDF6687, ::System::Int32 FF49584481358AE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_INT2_OFFSET))(this, F458937BAF007343, AFCE6F418EDF6687, FF49584481358AE9);
		}

		static ::System::Void MDB_IoTxt_UnsupportedScope(::Mdb::MdbIoTxt* E65C2F4625473EF3)
		{
			return ((::System::Void(*)(::Mdb::MdbIoTxt*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_MDB_IOTXT_UNSUPPORTEDSCOPE_OFFSET))(E65C2F4625473EF3);
		}

		::System::Boolean ReadData_Float3(::System::Single& F95C8BE5DFDAE139, ::System::Single& ED08C400084108AC, ::System::Single& ECDE0924E734B0EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READDATA_FLOAT3_OFFSET))(this, F95C8BE5DFDAE139, ED08C400084108AC, ECDE0924E734B0EA);
		}

		::System::Void WriteStream_End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITESTREAM_END_OFFSET))(this);
		}

		::System::Void WriteData_Row_FloatArray(::System::String* E47B1D792B0D70C1, ::System::Collections::Generic::List_1<::System::Single>* B262C0DCEA15363F, ::System::Int32 EA3CF31BDDDD47F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_ROW_FLOATARRAY_OFFSET))(this, E47B1D792B0D70C1, B262C0DCEA15363F, EA3CF31BDDDD47F7);
		}

		::System::Boolean ReadFile_Begin(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READFILE_BEGIN_OFFSET))(this, F31FA89DDDC609F1);
		}

		::System::Void WriteComment_End(::System::Boolean E2B0BF644D2B00E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITECOMMENT_END_OFFSET))(this, E2B0BF644D2B00E1);
		}

		static ::System::Void MDB_IoTxt_ReadFreeArray(::Mdb::MdbIoTxt* E65C2F4625473EF3, ::System::Action* E092DB84E0C9F2A4)
		{
			return ((::System::Void(*)(::Mdb::MdbIoTxt*, ::System::Action*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_MDB_IOTXT_READFREEARRAY_OFFSET))(E65C2F4625473EF3, E092DB84E0C9F2A4);
		}

		::System::Void RemoveCurrLineComment_Cpp(::System::String*& F20ED2CDCAD230C3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_REMOVECURRLINECOMMENT_CPP_OFFSET))(this, F20ED2CDCAD230C3);
		}

		::System::Void WriteData_Key_Str(::System::String* EB1561D14D7F9256, ::System::String* E3EEEC776651BD40, ::System::String* E328A50D10A7C67A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_KEY_STR_OFFSET))(this, EB1561D14D7F9256, E3EEEC776651BD40, E328A50D10A7C67A);
		}

		static ::System::Void MDB_IoTxt_ReadFixArray(::Mdb::MdbIoTxt* E65C2F4625473EF3, ::System::Int32 B5C169F9AE2F181E, ::System::Action_1<::System::Int32>* E092DB84E0C9F2A4)
		{
			return ((::System::Void(*)(::Mdb::MdbIoTxt*, ::System::Int32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_MDB_IOTXT_READFIXARRAY_OFFSET))(E65C2F4625473EF3, B5C169F9AE2F181E, E092DB84E0C9F2A4);
		}

		::System::UInt32 ReadData_UHex(::System::UInt32 A6DCCA1ECB6E9386)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READDATA_UHEX_OFFSET))(this, A6DCCA1ECB6E9386);
		}

		::System::Boolean ReadBuffer_Begin(::System::String* B5A2985B5C31F67D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_READBUFFER_BEGIN_OFFSET))(this, B5A2985B5C31F67D);
		}

		::System::Void WriteData_Key(::System::String* EB1561D14D7F9256, ::System::String* E328A50D10A7C67A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_KEY_OFFSET))(this, EB1561D14D7F9256, E328A50D10A7C67A);
		}

		::System::String* GetTokenByDelimit(::System::Char A8916C5B5421DEB7)
		{
			return ((::System::String*(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_GETTOKENBYDELIMIT_OFFSET))(this, A8916C5B5421DEB7);
		}

		::System::Void WriteData_Key_Begin(::System::String* EB1561D14D7F9256, ::System::String* E328A50D10A7C67A, ::System::Boolean E2B0BF644D2B00E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBIOTXT_WRITEDATA_KEY_BEGIN_OFFSET))(this, EB1561D14D7F9256, E328A50D10A7C67A, E2B0BF644D2B00E1);
		}
	};
}
