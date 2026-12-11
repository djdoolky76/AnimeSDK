#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Google/FlatBuffers/checkElementStruct.h"

namespace Google::FlatBuffers { class ByteBuffer; }
namespace Google::FlatBuffers { class Options; }
namespace Google::FlatBuffers { class VerifyTableAction; }
namespace Google::FlatBuffers { class VerifyUnionAction; }
namespace System { class String; }

#define GOOGLE_FLATBUFFERS_VERIFIER_BUFFERHASIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD9A9A60)
#define GOOGLE_FLATBUFFERS_VERIFIER_CHECKALIGNMENT_OFFSET UNITYSDK_OFFSET(0xD9A9710)
#define GOOGLE_FLATBUFFERS_VERIFIER_CHECKBUFFERFROMSTART_OFFSET UNITYSDK_OFFSET(0xD9AA6C0)
#define GOOGLE_FLATBUFFERS_VERIFIER_CHECKCOMPLEXITY_OFFSET UNITYSDK_OFFSET(0xD9A9780)
#define GOOGLE_FLATBUFFERS_VERIFIER_CHECKELEMENT_OFFSET UNITYSDK_OFFSET(0xD9A95B0)
#define GOOGLE_FLATBUFFERS_VERIFIER_CHECKINDIRECTOFFSET_OFFSET UNITYSDK_OFFSET(0xD9A9480)
#define GOOGLE_FLATBUFFERS_VERIFIER_CHECKOFFSET_OFFSET UNITYSDK_OFFSET(0xD9A9FC0)
#define GOOGLE_FLATBUFFERS_VERIFIER_CHECKSCALAR_OFFSET UNITYSDK_OFFSET(0xD9A9E50)
#define GOOGLE_FLATBUFFERS_VERIFIER_CHECKSTRINGFUNC_OFFSET UNITYSDK_OFFSET(0xD9A97B0)
#define GOOGLE_FLATBUFFERS_VERIFIER_CHECKSTRING_OFFSET UNITYSDK_OFFSET(0xD9A9870)
#define GOOGLE_FLATBUFFERS_VERIFIER_CHECKTABLE_OFFSET UNITYSDK_OFFSET(0xD9A9740)
#define GOOGLE_FLATBUFFERS_VERIFIER_CHECKVECTOROFOBJECTS_OFFSET UNITYSDK_OFFSET(0xD9A9350)
#define GOOGLE_FLATBUFFERS_VERIFIER_CHECKVECTORORSTRING_OFFSET UNITYSDK_OFFSET(0xD9AA0B0)
#define GOOGLE_FLATBUFFERS_VERIFIER_CHECKVECTOR_OFFSET UNITYSDK_OFFSET(0xD9A9440)
#define GOOGLE_FLATBUFFERS_VERIFIER_GETINDIRECTOFFSET_OFFSET UNITYSDK_OFFSET(0xD9A9570)
#define GOOGLE_FLATBUFFERS_VERIFIER_GETVOFFSET_OFFSET UNITYSDK_OFFSET(0xD9A96D0)
#define GOOGLE_FLATBUFFERS_VERIFIER_GETVRELOFFSET_OFFSET UNITYSDK_OFFSET(0xD9AAB10)
#define GOOGLE_FLATBUFFERS_VERIFIER_GET_BUF_OFFSET UNITYSDK_OFFSET(0xD9A9770)
#define GOOGLE_FLATBUFFERS_VERIFIER_GET_DEPTH_OFFSET UNITYSDK_OFFSET(0xD9AA6B0)
#define GOOGLE_FLATBUFFERS_VERIFIER_GET_NUMTABLES_OFFSET UNITYSDK_OFFSET(0xD9AB180)
#define GOOGLE_FLATBUFFERS_VERIFIER_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xD9AACF0)
#define GOOGLE_FLATBUFFERS_VERIFIER_READSOFFSETT_OFFSET UNITYSDK_OFFSET(0xD9A9EC0)
#define GOOGLE_FLATBUFFERS_VERIFIER_READUOFFSETT_OFFSET UNITYSDK_OFFSET(0xD9A9450)
#define GOOGLE_FLATBUFFERS_VERIFIER_READVOFFSETT_OFFSET UNITYSDK_OFFSET(0xD9A9EF0)
#define GOOGLE_FLATBUFFERS_VERIFIER_SETALIGNMENTCHECK_OFFSET UNITYSDK_OFFSET(0xD9AAD00)
#define GOOGLE_FLATBUFFERS_VERIFIER_SETMAXDEPTH_OFFSET UNITYSDK_OFFSET(0xD9AA930)
#define GOOGLE_FLATBUFFERS_VERIFIER_SETMAXTABLES_OFFSET UNITYSDK_OFFSET(0xD9A9920)
#define GOOGLE_FLATBUFFERS_VERIFIER_SETSTRINGCHECK_OFFSET UNITYSDK_OFFSET(0xD9AACC0)
#define GOOGLE_FLATBUFFERS_VERIFIER_SET_BUF_OFFSET UNITYSDK_OFFSET(0xD9AA0A0)
#define GOOGLE_FLATBUFFERS_VERIFIER_SET_DEPTH_OFFSET UNITYSDK_OFFSET(0xD9A9FB0)
#define GOOGLE_FLATBUFFERS_VERIFIER_SET_NUMTABLES_OFFSET UNITYSDK_OFFSET(0xD9AAD20)
#define GOOGLE_FLATBUFFERS_VERIFIER_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xD9AACB0)
#define GOOGLE_FLATBUFFERS_VERIFIER_VERIFYBUFFER_OFFSET UNITYSDK_OFFSET(0xD9AA950)
#define GOOGLE_FLATBUFFERS_VERIFIER_VERIFYFIELD_OFFSET UNITYSDK_OFFSET(0xD9A9620)
#define GOOGLE_FLATBUFFERS_VERIFIER_VERIFYNESTEDBUFFER_OFFSET UNITYSDK_OFFSET(0xD9AAEF0)
#define GOOGLE_FLATBUFFERS_VERIFIER_VERIFYSTRING_OFFSET UNITYSDK_OFFSET(0xD9A9940)
#define GOOGLE_FLATBUFFERS_VERIFIER_VERIFYTABLEEND_OFFSET UNITYSDK_OFFSET(0xD9A9FA0)
#define GOOGLE_FLATBUFFERS_VERIFIER_VERIFYTABLESTART_OFFSET UNITYSDK_OFFSET(0xD9A9C90)
#define GOOGLE_FLATBUFFERS_VERIFIER_VERIFYTABLE_OFFSET UNITYSDK_OFFSET(0xD9AAA50)
#define GOOGLE_FLATBUFFERS_VERIFIER_VERIFYUNIONDATA_OFFSET UNITYSDK_OFFSET(0xD9AA030)
#define GOOGLE_FLATBUFFERS_VERIFIER_VERIFYUNIONSTRING_OFFSET UNITYSDK_OFFSET(0xD9AA600)
#define GOOGLE_FLATBUFFERS_VERIFIER_VERIFYUNION_OFFSET UNITYSDK_OFFSET(0xD9AAD30)
#define GOOGLE_FLATBUFFERS_VERIFIER_VERIFYVECTOROFDATA_OFFSET UNITYSDK_OFFSET(0xD9AA780)
#define GOOGLE_FLATBUFFERS_VERIFIER_VERIFYVECTOROFSTRINGS_OFFSET UNITYSDK_OFFSET(0xD9AA820)
#define GOOGLE_FLATBUFFERS_VERIFIER_VERIFYVECTOROFTABLES_OFFSET UNITYSDK_OFFSET(0xD9AA550)
#define GOOGLE_FLATBUFFERS_VERIFIER_VERIFYVECTOROFUNION_OFFSET UNITYSDK_OFFSET(0xD9AA1F0)
#define GOOGLE_FLATBUFFERS_VERIFIER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD9AACE0)
#define GOOGLE_FLATBUFFERS_VERIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A9F20)

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int Verifier_TypeDefinitionIndex = 60747;

	class Verifier : public ::System::Object
	{
	public:
		// static const ::System::Int32 SIZE_BYTE = 0x1; // 0x0
		// static const ::System::Int32 SIZE_INT = 0x4; // 0x0
		// static const ::System::Int32 SIZE_U_OFFSET = 0x4; // 0x0
		// static const ::System::Int32 SIZE_S_OFFSET = 0x4; // 0x0
		// static const ::System::Int32 SIZE_V_OFFSET = 0x2; // 0x0
		// static const ::System::Int32 SIZE_PREFIX_LENGTH = 0x4; // 0x0
		// static const ::System::Int32 FLATBUFFERS_MAX_BUFFER_SIZE = 0x7FFFFFFF; // 0x0
		// static const ::System::Int32 FILE_IDENTIFIER_LENGTH = 0x4; // 0x0
		::Google::FlatBuffers::Options* verifier_options; // 0x10
		::Google::FlatBuffers::ByteBuffer* verifier_buffer; // 0x18
		::System::Int32 num_tables_cnt; // 0x20
		::System::Int32 depth_cnt; // 0x24

		::System::Void _ctor(::Google::FlatBuffers::ByteBuffer* E660328B60F6370A, ::Google::FlatBuffers::Options* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Google::FlatBuffers::ByteBuffer*, ::Google::FlatBuffers::Options*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER__CTOR_OFFSET))(this, E660328B60F6370A, ACC27FDF5E202582);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER__CTOR_1_OFFSET))(this);
		}

		::System::Boolean CheckVectorOfObjects(::System::UInt32 AF78CCBDE604A425, ::Google::FlatBuffers::VerifyTableAction* AC3FC1FBA1EDF0FF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Google::FlatBuffers::VerifyTableAction*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_CHECKVECTOROFOBJECTS_OFFSET))(this, AF78CCBDE604A425, AC3FC1FBA1EDF0FF);
		}

		::System::Boolean CheckElement(::System::UInt32 AF78CCBDE604A425, ::System::UInt64 A478C64C439E1B82)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_CHECKELEMENT_OFFSET))(this, AF78CCBDE604A425, A478C64C439E1B82);
		}

		::System::Boolean VerifyField(::System::UInt32 BD307A598A1CC72A, ::System::Int16 ED7571A1ED344AD1, ::System::UInt64 A478C64C439E1B82, ::System::UInt64 BFEBE98BC5931E2B, ::System::Boolean EC6A00F258705E4E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int16, ::System::UInt64, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_VERIFYFIELD_OFFSET))(this, BD307A598A1CC72A, ED7571A1ED344AD1, A478C64C439E1B82, BFEBE98BC5931E2B, EC6A00F258705E4E);
		}

		::System::Boolean CheckTable(::System::UInt32 BD307A598A1CC72A, ::Google::FlatBuffers::VerifyTableAction* AC3FC1FBA1EDF0FF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Google::FlatBuffers::VerifyTableAction*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_CHECKTABLE_OFFSET))(this, BD307A598A1CC72A, AC3FC1FBA1EDF0FF);
		}

		::Google::FlatBuffers::ByteBuffer* get_Buf()
		{
			return ((::Google::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_GET_BUF_OFFSET))(this);
		}

		::System::Boolean CheckComplexity()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_CHECKCOMPLEXITY_OFFSET))(this);
		}

		::System::Boolean CheckStringFunc(::Google::FlatBuffers::Verifier* F930A44CA1260183, ::System::UInt32 AF78CCBDE604A425)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::FlatBuffers::Verifier*, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_CHECKSTRINGFUNC_OFFSET))(this, F930A44CA1260183, AF78CCBDE604A425);
		}

		::Google::FlatBuffers::Verifier* SetMaxTables(::System::Int32 E195662459BB85EA)
		{
			return ((::Google::FlatBuffers::Verifier*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_SETMAXTABLES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean VerifyString(::System::UInt32 BD307A598A1CC72A, ::System::Int16 A3721ABF4E9646E8, ::System::Boolean EC6A00F258705E4E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int16, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_VERIFYSTRING_OFFSET))(this, BD307A598A1CC72A, A3721ABF4E9646E8, EC6A00F258705E4E);
		}

		::System::Boolean BufferHasIdentifier(::Google::FlatBuffers::ByteBuffer* E660328B60F6370A, ::System::UInt32 B317EBBE7F1D679C, ::System::String* F5A86CA5337A4E0C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::FlatBuffers::ByteBuffer*, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_BUFFERHASIDENTIFIER_OFFSET))(this, E660328B60F6370A, B317EBBE7F1D679C, F5A86CA5337A4E0C);
		}

		::System::Boolean VerifyTableStart(::System::UInt32 BD307A598A1CC72A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_VERIFYTABLESTART_OFFSET))(this, BD307A598A1CC72A);
		}

		::System::Boolean CheckAlignment(::System::UInt32 BB67C19784D6F00E, ::System::UInt64 BFEBE98BC5931E2B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_CHECKALIGNMENT_OFFSET))(this, BB67C19784D6F00E, BFEBE98BC5931E2B);
		}

		::System::Boolean VerifyTableEnd(::System::UInt32 BD307A598A1CC72A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_VERIFYTABLEEND_OFFSET))(this, BD307A598A1CC72A);
		}

		::System::Int32 ReadSOffsetT(::Google::FlatBuffers::ByteBuffer* E660328B60F6370A, ::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Int32(*)(::PVOID, ::Google::FlatBuffers::ByteBuffer*, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_READSOFFSETT_OFFSET))(this, E660328B60F6370A, AF78CCBDE604A425);
		}

		::System::Void set_depth(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_SET_DEPTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean CheckIndirectOffset(::System::UInt32 AF78CCBDE604A425)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_CHECKINDIRECTOFFSET_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Boolean CheckOffset(::System::UInt32 A9B543FB0CE9D405)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_CHECKOFFSET_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Boolean VerifyUnionData(::System::UInt32 AF78CCBDE604A425, ::System::UInt64 A478C64C439E1B82, ::System::UInt64 BFEBE98BC5931E2B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_VERIFYUNIONDATA_OFFSET))(this, AF78CCBDE604A425, A478C64C439E1B82, BFEBE98BC5931E2B);
		}

		::System::Void set_Buf(::Google::FlatBuffers::ByteBuffer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_SET_BUF_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean CheckVector(::System::UInt32 AF78CCBDE604A425, ::System::UInt64 A478C64C439E1B82)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_CHECKVECTOR_OFFSET))(this, AF78CCBDE604A425, A478C64C439E1B82);
		}

		::System::Boolean VerifyVectorOfUnion(::System::UInt32 BD307A598A1CC72A, ::System::Int16 A52ADC7E05525FC6, ::System::Int16 ED7571A1ED344AD1, ::Google::FlatBuffers::VerifyUnionAction* AC3FC1FBA1EDF0FF, ::System::Boolean EC6A00F258705E4E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int16, ::System::Int16, ::Google::FlatBuffers::VerifyUnionAction*, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_VERIFYVECTOROFUNION_OFFSET))(this, BD307A598A1CC72A, A52ADC7E05525FC6, ED7571A1ED344AD1, AC3FC1FBA1EDF0FF, EC6A00F258705E4E);
		}

		::System::Boolean VerifyVectorOfTables(::System::UInt32 BD307A598A1CC72A, ::System::Int16 ED7571A1ED344AD1, ::Google::FlatBuffers::VerifyTableAction* AC3FC1FBA1EDF0FF, ::System::Boolean EC6A00F258705E4E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int16, ::Google::FlatBuffers::VerifyTableAction*, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_VERIFYVECTOROFTABLES_OFFSET))(this, BD307A598A1CC72A, ED7571A1ED344AD1, AC3FC1FBA1EDF0FF, EC6A00F258705E4E);
		}

		::System::UInt32 ReadUOffsetT(::Google::FlatBuffers::ByteBuffer* E660328B60F6370A, ::System::UInt32 AF78CCBDE604A425)
		{
			return ((::System::UInt32(*)(::PVOID, ::Google::FlatBuffers::ByteBuffer*, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_READUOFFSETT_OFFSET))(this, E660328B60F6370A, AF78CCBDE604A425);
		}

		::System::Boolean VerifyUnionString(::System::UInt32 AF78CCBDE604A425)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_VERIFYUNIONSTRING_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Boolean CheckString(::System::UInt32 AF78CCBDE604A425)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_CHECKSTRING_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Int32 get_depth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_GET_DEPTH_OFFSET))(this);
		}

		::System::Boolean CheckBufferFromStart(::System::String* F5A86CA5337A4E0C, ::System::UInt32 B317EBBE7F1D679C, ::Google::FlatBuffers::VerifyTableAction* AC3FC1FBA1EDF0FF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::UInt32, ::Google::FlatBuffers::VerifyTableAction*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_CHECKBUFFERFROMSTART_OFFSET))(this, F5A86CA5337A4E0C, B317EBBE7F1D679C, AC3FC1FBA1EDF0FF);
		}

		::Google::FlatBuffers::checkElementStruct CheckVectorOrString(::System::UInt32 AF78CCBDE604A425, ::System::UInt64 A478C64C439E1B82)
		{
			return ((::Google::FlatBuffers::checkElementStruct(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_CHECKVECTORORSTRING_OFFSET))(this, AF78CCBDE604A425, A478C64C439E1B82);
		}

		::System::Boolean VerifyVectorOfData(::System::UInt32 BD307A598A1CC72A, ::System::Int16 A3721ABF4E9646E8, ::System::UInt64 A478C64C439E1B82, ::System::Boolean EC6A00F258705E4E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int16, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_VERIFYVECTOROFDATA_OFFSET))(this, BD307A598A1CC72A, A3721ABF4E9646E8, A478C64C439E1B82, EC6A00F258705E4E);
		}

		::System::Boolean VerifyVectorOfStrings(::System::UInt32 BD307A598A1CC72A, ::System::Int16 ED7571A1ED344AD1, ::System::Boolean EC6A00F258705E4E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int16, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_VERIFYVECTOROFSTRINGS_OFFSET))(this, BD307A598A1CC72A, ED7571A1ED344AD1, EC6A00F258705E4E);
		}

		::Google::FlatBuffers::Verifier* SetMaxDepth(::System::Int32 E195662459BB85EA)
		{
			return ((::Google::FlatBuffers::Verifier*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_SETMAXDEPTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean VerifyBuffer(::System::String* F5A86CA5337A4E0C, ::System::Boolean AC5F0419B23BCEFD, ::Google::FlatBuffers::VerifyTableAction* AC3FC1FBA1EDF0FF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean, ::Google::FlatBuffers::VerifyTableAction*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_VERIFYBUFFER_OFFSET))(this, F5A86CA5337A4E0C, AC5F0419B23BCEFD, AC3FC1FBA1EDF0FF);
		}

		::System::Boolean VerifyTable(::System::UInt32 BD307A598A1CC72A, ::System::Int16 ED7571A1ED344AD1, ::Google::FlatBuffers::VerifyTableAction* AC3FC1FBA1EDF0FF, ::System::Boolean EC6A00F258705E4E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int16, ::Google::FlatBuffers::VerifyTableAction*, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_VERIFYTABLE_OFFSET))(this, BD307A598A1CC72A, ED7571A1ED344AD1, AC3FC1FBA1EDF0FF, EC6A00F258705E4E);
		}

		::System::Int16 GetVRelOffset(::System::Int32 AF78CCBDE604A425, ::System::Int16 E8B161E8773D6D79)
		{
			return ((::System::Int16(*)(::PVOID, ::System::Int32, ::System::Int16))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_GETVRELOFFSET_OFFSET))(this, AF78CCBDE604A425, E8B161E8773D6D79);
		}

		::System::Void set_options(::Google::FlatBuffers::Options* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::FlatBuffers::Options*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_SET_OPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 GetVOffset(::System::UInt32 BD307A598A1CC72A, ::System::Int16 E8B161E8773D6D79)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::System::Int16))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_GETVOFFSET_OFFSET))(this, BD307A598A1CC72A, E8B161E8773D6D79);
		}

		::Google::FlatBuffers::Verifier* SetStringCheck(::System::Boolean E195662459BB85EA)
		{
			return ((::Google::FlatBuffers::Verifier*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_SETSTRINGCHECK_OFFSET))(this, E195662459BB85EA);
		}

		::Google::FlatBuffers::Options* get_options()
		{
			return ((::Google::FlatBuffers::Options*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_GET_OPTIONS_OFFSET))(this);
		}

		::Google::FlatBuffers::Verifier* SetAlignmentCheck(::System::Boolean E195662459BB85EA)
		{
			return ((::Google::FlatBuffers::Verifier*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_SETALIGNMENTCHECK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_numTables(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_SET_NUMTABLES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean CheckScalar(::System::UInt32 AF78CCBDE604A425, ::System::UInt64 A478C64C439E1B82)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_CHECKSCALAR_OFFSET))(this, AF78CCBDE604A425, A478C64C439E1B82);
		}

		::System::Boolean VerifyUnion(::System::UInt32 BD307A598A1CC72A, ::System::Int16 B35B2DA672364809, ::System::Int16 A458843C8A463988, ::Google::FlatBuffers::VerifyUnionAction* AC3FC1FBA1EDF0FF, ::System::Boolean EC6A00F258705E4E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int16, ::System::Int16, ::Google::FlatBuffers::VerifyUnionAction*, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_VERIFYUNION_OFFSET))(this, BD307A598A1CC72A, B35B2DA672364809, A458843C8A463988, AC3FC1FBA1EDF0FF, EC6A00F258705E4E);
		}

		::System::UInt32 GetIndirectOffset(::System::UInt32 AF78CCBDE604A425)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_GETINDIRECTOFFSET_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Boolean VerifyNestedBuffer(::System::UInt32 BD307A598A1CC72A, ::System::Int16 ED7571A1ED344AD1, ::Google::FlatBuffers::VerifyTableAction* AC3FC1FBA1EDF0FF, ::System::Boolean EC6A00F258705E4E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int16, ::Google::FlatBuffers::VerifyTableAction*, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_VERIFYNESTEDBUFFER_OFFSET))(this, BD307A598A1CC72A, ED7571A1ED344AD1, AC3FC1FBA1EDF0FF, EC6A00F258705E4E);
		}

		::System::Int16 ReadVOffsetT(::Google::FlatBuffers::ByteBuffer* E660328B60F6370A, ::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Int16(*)(::PVOID, ::Google::FlatBuffers::ByteBuffer*, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_READVOFFSETT_OFFSET))(this, E660328B60F6370A, AF78CCBDE604A425);
		}

		::System::Int32 get_numTables()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFIER_GET_NUMTABLES_OFFSET))(this);
		}
	};
}
